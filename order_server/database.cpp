#include "database.h"
#include "ui_database.h"

dataBase::dataBase(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::dataBase)
{
    ui->setupUi(this);
    //初始化定时器
    this->timer = new QTimer;
    this->timer->setInterval(1000);
    QObject::connect(this->timer,&QTimer::timeout,this,&dataBase::show_time);
    this->timer->start();
    //初始化tcp服务器
    this->server = new QTcpServer;
    if(this->server->listen(QHostAddress::Any,SERVER_PORT) == true)
    {
        this->ui->tcp_server_stat->setStyleSheet("background-color: rgb(85, 255, 0);border-radius:25px");
        //绑定信号与槽，等待客户端连接
        QObject::connect(this->server,&QTcpServer::newConnection,this,&dataBase::To_Accept);
    }
    //初始化数据库
    this->Sql_Init();
    this->i_window = nullptr;

}

dataBase::~dataBase()
{
    if(this->i_window != nullptr)
    {
        this->i_window->close();
        delete this->i_window;
    }
    delete this->model;
    delete this->query;
    this->server->close();
    delete this->server;
    delete ui;
}

void dataBase::Sql_Init()
{
    //设置连接QT本地数据库，设置数据库驱动，
    this->database = QSqlDatabase::addDatabase("QSQLITE");//调用静态函数创建一个数据库对象
    //设置数据库名称，并根据名称创建对应数据库文件，如果数据库文件已存在，就不会再创建
    this->database.setDatabaseName("./order.db");
    //打开数据库文件
    if(this->database.open())
    {
        qDebug()<<"数据库打开成功";

    }else{
        qDebug()<<"打开数据库失败";
    }

    //创建查询语句类
    this->query = new QSqlQuery;
    /*先判断能否找到对应的数据库文件中的表格，如果没找到，就创建一个表格，如果找到了
就直接使用该表格，不再创建新的表格*/
    //sqlite_master应该是本地数据库的默认名称
    if(query->exec("SELECT name FROM sqlite_master WHERE type='table' AND name='foods'"))
    {
        //如果改语句执行成功，则判断有没有找到对应表格
        if(query->next())//如果上一次执行的sql语句有结果，返回true否则返回false
        {
            qDebug()<<"表格已存在";
        }
        else
        {
            if(query->exec("CREATE TABLE foods ("
                           "菜名 TEXT PRIMARY_KEY,"
                           "菜类 TEXT,"
                           "数量 INTEGER,"
                           "单价 DOUBLE,"
                           "图片 TEXT)"))
            {
                qDebug()<<"创建数据库表格成功！";
            }
            else
            {
                qDebug()<<"创建数据库表格失败!";
                //如果数据库表格都创建失败，那之后对数据库的操作就无意义了，这里直接退出整个程序
                exit(-1);
            }
        }
    }
    else
    {
        qDebug()<<"exec函数执行失败！";
    }

    if(query->exec("SELECT name FROM sqlite_master WHERE type='table' AND name='orders'"))
    {
        //如果改语句执行成功，则判断有没有找到对应表格
        if(query->next())//如果上一次执行的sql语句有结果，返回true否则返回false
        {
            qDebug()<<"表格已存在";
        }
        else
        {
            if(query->exec("CREATE TABLE orders ("
                           "桌号 INTEGER,"
                           "人数 INTEGER,"
                           "时间 TEXT,"
                           "明细 TEXT)"))
            {
                qDebug()<<"创建数据库表格成功！";
            }
            else
            {
                qDebug()<<"创建数据库表格失败!";
                //如果数据库表格都创建失败，那之后对数据库的操作就无意义了，这里直接退出整个程序
                exit(-1);
            }
        }
    }
    else
    {
        qDebug()<<"exec函数执行失败！";
    }

    //实例化数据库模型，模型链接到表格
    this->model = new QSqlTableModel;
    this->model->setTable("foods");
    //从表格中获取到数据
    this->model->select();
    //把数据库模型中的数据上传到视图中
    this->ui->tableView->setModel(this->model);
    //设置行高开启换行
    this->ui->tableView->verticalHeader()->setDefaultSectionSize(150);//设置表头单元格高度为150
    //设置单元格宽度自适应
    int total_width = this->ui->tableView->width();//获取表格总宽度
    int columns = this->model->columnCount(); //获取总列数
    int column_width = total_width / columns; //获取单个单元格宽度
    for(int i=0;i<columns;i++)
    {
        this->ui->tableView->setColumnWidth(i,column_width); //设置每列单元格宽度
    }
    //每次切换表格的时候，因为列数量可能会发生改变，所以单元格宽度需要重新设置
}

void dataBase::send_data_toClient()
{
    //遍历整个数据库，把菜品信息发送给客户端
    if(this->query->exec("SELECT * FROM foods"))
    {
        QString food_name;
        QString food_kind;
        QString food_num;
        QString food_price;
        QString food_pic;
        while(this->query->next())
        {
            usleep(50000);;//需要设置延时，不然会粘包
            food_name = this->query->value(0).toString();
            food_kind = this->query->value(1).toString();
            food_num = this->query->value(2).toString();
            food_price = this->query->value(3).toString();
            food_pic = this->query->value(4).toString();
            //把数据序列化后送给客户端
            QByteArray byteArray;
            QDataStream out(&byteArray,QIODevice::WriteOnly);
            out.setVersion(QDataStream::Qt_DefaultCompiledVersion);
            //发送时要附加一个标志位，用于区分
            QString data_type = "菜品信息";
            out << data_type<< food_name << food_kind << food_num << food_price << food_pic;

            if(this->client->write(byteArray) < 0)
            {
                qDebug()<<"发送数据失败";
            }

            //刷新缓存区
            this->client->flush();
        }
    }
    else{
        qDebug()<<"sql语句执行失败";

    }

}

void dataBase::send_order_toClient(int table_code)
{
    //遍历整个订单表，把符合条件的数据发送给客户端
    //准备sql语句
    this->query->prepare("SELECT * FROM orders WHERE 桌号=:table_code");
    this->query->bindValue(":table_code",table_code);
    if(this->query->exec())
    {
        QString table_code;
        QString people_num;
        QString date;
        QString details;
        while(this->query->next())//能找到下一条数据就返回true，并指向下一条数据
        {
            usleep(50000);//设置延时，避免粘包
            table_code = this->query->value(0).toString();
            people_num = this->query->value(1).toString();
            date = this->query->value(2).toString();
            details = this->query->value(3).toString();
            //数据序列化后发送给客户端
            QByteArray byteArray;
            QDataStream out(&byteArray,QIODevice::WriteOnly);
            out.setVersion(QDataStream::Qt_DefaultCompiledVersion);
            //发送时附加一个标志位，用于区分
            QString data_type = "订单信息";
            out << data_type << table_code << people_num << date << details;
            if(this->client->write(byteArray) < 0)
            {
                qDebug()<<"发送订单数据失败";
            }
            //刷新缓存区
            this->client->flush();
        }
    }
}

void dataBase::add_order(int table_code, int peo_num, QString date, QString details)
{
    //先更新菜单表
    this->update_menu(details);
    //准备sql语句
    this->query->prepare("INSERT INTO orders VALUES(:tableCode,:peopleNum,:date,:details)");
    //绑定对应参数
    this->query->bindValue(":tableCode",table_code);
    this->query->bindValue(":peopleNum",peo_num);
    this->query->bindValue(":date",date);
    this->query->bindValue(":details",details);
    //执行sql语句
    if(this->query->exec())
    {
        qDebug()<<"插入数据成功";
    }
    else
    {
        qDebug()<<"插入数据失败";
    }
    //更新数据模型
    this->model->select();


}

void dataBase::update_menu(QString details)
{

    //先解析details，拆分成我们想要的数据
    QStringList list = details.split("\n");
    for(auto it = list.begin();it != list.end()-1;it++)//遍历每道菜的信息，但最后的总金额不要
    {
        QStringList list2 = it->split("\t");
        QStringList list3 = list2.at(0).split("x");
        QString dish_name = list3.at(0);
        int dish_num = list3.at(1).toInt();
        qDebug()<<dish_name<<dish_num;
        //拿到数据后立即跟新菜单表
        //准备sql语句
        this->query->prepare("UPDATE foods SET 数量=数量-:dish_num WHERE 菜名=:dish_name");
        this->query->bindValue(":dish_num",dish_num);
        this->query->bindValue(":dish_name",dish_name);
        if(!this->query->exec())
        {
            qDebug()<<"修改数据失败";
        }else{
            qDebug()<<"修改数据成功";
        }
    }
}




void dataBase::To_Accept()
{
    //获取未连接队列中排在第一个的客户端对象
    this->client = this->server->nextPendingConnection();
    if(this->client != nullptr)
    {
        qDebug()<<"客户端已连接";
        //绑定信号与槽，等待客户端发送消息
        QObject::connect(this->client,&QTcpSocket::readyRead,[&]()
        {
            QString data = QString::fromUtf8(this->client->readAll());
            if(data.length() > 0)
            {
                if(data.contains("请求菜单"))
                {
                    qDebug()<<"收到请求菜单！";
                    this->send_data_toClient();
                }
                else if(data.contains("提交菜单"))
                {
                    qDebug()<<"收到提交菜单";
                    data.remove(0,4);
                    QStringList list = data.split(" ");//分割字符串，获取想要的数据
                    qDebug()<<list;
                    this->add_order(list.at(0).toInt(),list.at(1).toInt(),list.at(2),list.at(3));

                }
                else if(data.contains("订单详情"))
                {
                    QStringList list = data.split(" ");//分割字符串，获取想要的数据

                    qDebug()<<"收到订单详情"<<"餐桌号为："<<list.at(1);
                    this->send_order_toClient(list.at(1).toInt());

                }
            }

        });
        //绑定信号与槽，如果客户端断开连接，则提示
        QObject::connect(this->client,&QTcpSocket::disconnected,[&](){
            QMessageBox::warning(this,"警告","客户端已断开连接");
            this->client = nullptr;
        });
    }
}

void dataBase::show_time()
{
    QString time = QTime::currentTime().toString("hh:mm:ss");
    this->ui->time_label->setText(time);
}


void dataBase::on_show_menu_btn_clicked()
{
    this->model->setTable("foods");
    //从表格中获取到数据
    this->model->select();
    //设置单元格宽度自适应
    int total_width = this->ui->tableView->width();//获取表格总宽度
    int columns = this->model->columnCount(); //获取总列数
    int column_width = total_width / columns; //获取单个单元格宽度
    for(int i=0;i<columns;i++)
    {
        this->ui->tableView->setColumnWidth(i,column_width); //设置每列单元格宽度
    }
}

void dataBase::on_show_order_btn_clicked()
{
    this->model->setTable("orders");
    //从表格中获取到数据
    this->model->select();
    //设置单元格宽度自适应
    int total_width = this->ui->tableView->width();//获取表格总宽度
    int columns = this->model->columnCount(); //获取总列数
    int column_width = total_width / columns; //获取单个单元格宽度
    for(int i=0;i<columns;i++)
    {
        this->ui->tableView->setColumnWidth(i,column_width); //设置每列单元格宽度
    }
}

void dataBase::on_del_dish_btn_clicked()
{
    //创建一个普通输入对话框，获取要删除的菜名
    QString food_name = QInputDialog::getText(this,"删除","请输入要删除的菜名：");
    //准备sql语句
    this->query->prepare("DELETE FROM foods WHERE 菜名 = :foodName");
    this->query->bindValue(":foodName",food_name);
    if(this->query->exec())
    {
        qDebug()<<"删除数据成功";
    }else{
        qDebug()<<"删除数据失败";
    }
    this->model->select();
}

void dataBase::on_find_dish_btn_clicked()
{
    //创建一个普通输入对话框，获取要查询的菜名
    QString food_name = QInputDialog::getText(this,"查询","请输入要查找的菜名：");
    //查询整张数据表，用if语句筛选信息
    if(this->query->exec("SELECT * FROM foods"))
    {
        while(this->query->next())
        {
            QString foodName = this->query->value(0).toString();
            if(foodName == food_name)
            {
                //输出信息
                QString foodKind = this->query->value(1).toString();
                QString foodNum = this->query->value(2).toString();
                QString foodPrice = this->query->value(3).toString();
                QMessageBox::information(this,"查询成功","菜名 :"+ foodName + "\n菜类 :" + foodKind + "\n数量 : "+foodNum + "\n单价 : " + foodPrice);
                return;
            }
        }
        //程序执行到此处，说明没有找到对应信息
        if(!food_name.isEmpty())
        {
             QMessageBox::critical(this,"查询失败","未找到信息");
        }


    }
}

void dataBase::on_add_dish_btn_clicked()
{
    /*当点击添加菜单按钮时，会生成一个小窗口。我们可以从小窗口里输入参数，然后把数据添加到数据库中*/

    //实例化一个小窗口
    if(this->i_window == nullptr)
    {
        this->i_window = new insert_window(this,*this->model);
    }
    i_window->show();
}
