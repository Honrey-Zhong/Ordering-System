#include "second_ui.h"
#include "ui_second_ui.h"


second_ui::second_ui(QWidget *parent,Qt::WindowFlags f,int set_people_num,int set_table_code) :
    QMainWindow(parent,f),
    people_num(set_people_num),
    table_code(set_table_code),
    ui(new Ui::second_ui)
{
    ui->setupUi(this);
    //初始化客户端，完成与服务器的链接
    this->init_client();

    //初始化线程，通过线程获取系统时间并显示
    this->time_thread = new QThread; //创建一个线程
    this->time_task = new Time_Task(*this->ui->time_label);//创建一个线程任务类
    this->time_task->moveToThread(this->time_thread); //将任务类资源移交至线程
    QObject::connect(this->time_thread,&QThread::started,this->time_task,&Time_Task::task); //当线程启动时执行task槽函数
    this->time_thread->start();//启动线程
    this->thread_state = true;  //设置线程为启动状态

    //初始化http
    this->http_url = new QUrl;
    this->http_request = new QNetworkRequest;
    this->http_get = new QNetworkAccessManager;
    //保存Url
    this->http_url->setUrl("http://api.seniverse.com/v3/weather/now.json?key=SAewqnjWlC7dvMLfL&location=广州&language=zh-Hans&unit=c");
    //拼接http报文
    this->http_request->setUrl(*this->http_url);
    //设置响应槽函数，当获取从服务器发来的数据时，调用槽函数显示天气
    QObject::connect(this->http_get,&QNetworkAccessManager::finished,this,&second_ui::get_weather);
    //发送报文
    this->http_get->get(*this->http_request);

    //初始化管理自定义条目的容器
    this->item_list = new QList<food_item *>;

    //设置餐桌号
    this->ui->table_code_label->setText("餐桌号: " + QString::number(this->table_code));

    //初始化购物车窗口
    this->order_window = nullptr;

    //初始化订单信息窗口
    this->order_info_win = nullptr;

}

second_ui::~second_ui()
{
    if(this->thread_state)//如果启动了线程，在退出程序时回收资源
    {
        this->time_task->mask = 0; //停止任务函数继续执行
        this->time_thread->quit();  //退出线程
        this->time_thread->wait();  //等待线程结束
        delete this->time_thread;
        delete this->time_task;
        this->thread_state = false;
    }
    this->client->close();
    delete this->client;
    delete this->http_url;
    delete this->http_request;
    delete this->http_get;
    delete this->item_list;
    delete ui;
}

void second_ui::init_client()
{
    this->client = new QTcpSocket;
    this->timer = nullptr;//定时器先给空，防止其变成野指针
    //创建一个重连窗口对象
    this->reconnect_window = new TcpConnectWindow(this,Qt::FramelessWindowHint,*this->client,SERVER_IP,SERVER_PORT);
    //设置窗口的位置
    this->reconnect_window->move((1024-reconnect_window->width())/2,(600-reconnect_window->height())/2);
    //设置一个定时器，进行客户端重连
    this->timer = new QTimer();
    this->timer->setInterval(1000);//设置定时器间隔为1s
    this->is_reconnecting = false;//一开始设置重连标志位为false
    //绑定信号与槽
    QObject::connect(this->timer,&QTimer::timeout,this->reconnect_window,&TcpConnectWindow::reconnect);
    //绑定信号与槽，实现断开连接的提示
    QObject::connect(this->client,&QTcpSocket::disconnected,[&](){
        //如果购物车窗口打开了，就关闭它
        if(this->order_window!=nullptr&&(!this->order_window->isHidden()))
        {
            this->order_window->close();
        }
        QMessageBox::warning(this,"警告","与服务器断开连接");
        this->client_state = CLIENT_DISCONNECTED;
        this->ui->client_state->setStyleSheet("background-color: rgb(255, 85, 0);border-radius:25px");

        //显示重连窗口
        this->reconnect_window->show();
        //开始定时
        this->timer->start();
        this->is_reconnecting = true;//启动重连

    });
    //绑定信号与槽，实现连接成功的提示
    QObject::connect(this->client,&QTcpSocket::connected,[&]()
    {
        //连接成功显示绿色圈圈
        this->ui->client_state->setStyleSheet("background-color: rgb(85, 255, 0);border-radius:25px");
        this->client_state = CLIENT_CONNECTING;
        //连接成功后关闭重连窗口和定时器，如果是第一次连接就不需要
        if(this->is_reconnecting)
        {
            this->timer->stop();//停止定时器
            this->reconnect_window->time_count = 0;//重置计时
            this->reconnect_window->close();//关闭重连窗口
        }
        //链接成功后初始化菜单列表
        //向服务器发送一次获取菜单的信号
        this->on_menu_check_btn_clicked();

    });
    //绑定信号与槽，实现接收从服务器端发来的数据
    QObject::connect(this->client,&QTcpSocket::readyRead,this,&second_ui::readData);
    //直接连接服务器
    this->client->connectToHost(SERVER_IP,SERVER_PORT);
    //程序区连接服务器，这个连接是异步的，不会影响程序正常进行，连接成功后调用槽函数


}

void second_ui::add_item(QList<food_item *> * list,QString dish_name, QString dish_kind, int dish_num,double dish_price, QString dish_pic)
{
    //拼接图片路径
    QString pic_path = PIC_SUFFIX + dish_pic;
    //创建一个自定义条目类
    food_item * tdmj = new food_item(nullptr,dish_name,dish_kind,dish_num,dish_price,pic_path);
    list->push_back(tdmj);
    //新建一个列表条目类
    QListWidgetItem * item = new QListWidgetItem(this->ui->listWidget);
    //绑定列表条目
    this->ui->listWidget->setItemWidget(item,tdmj);
    //设置item列表条目的大小和自定义条目的大小相适应
    item->setSizeHint(tdmj->size());
    qDebug()<<tdmj->food_name<<tdmj->food_total;
}


void second_ui::on_pushButton_5_clicked()
{
    this->close();
}

void second_ui::readData()
{
    QByteArray rev_data = this->client->readAll();//读取服务器发来的数据
    QDataStream in(&rev_data,QIODevice::ReadOnly);
    in.setVersion(QDataStream::Qt_DefaultCompiledVersion);
    QString data_type;
    in >> data_type;//先判断标志位，根据标志位区分不同的数据包
    if(data_type == "菜品信息")
    {
       struct MyData s_data;//用于存储数据的结构体
       in >> s_data.food_name >> s_data.food_kind >> s_data.food_num >> s_data.food_price >> s_data.food_pic;//对读取的数据进行反序列化
       add_item(this->item_list,s_data.food_name,s_data.food_kind,s_data.food_num.toInt(),s_data.food_price.toDouble(),s_data.food_pic);
    }
    else if(data_type == "订单信息")
    {
        struct OrderData o_data;//用于存储数据的结构体
        in >> o_data.table_code >> o_data.people_num >> o_data.date >> o_data.details;
        //先把数据整合在一起
        QString data = o_data.date + "桌号：" + o_data.table_code + "人数：" + o_data.people_num
                + "\n" + o_data.details;
        //把数据插入到新窗口的listWidget中
        this->order_info_win->listWidget_add(data);

    }



}

void second_ui::on_reconnect_btn_clicked()
{
    if(this->client_state == CLIENT_DISCONNECTED)
    {
        //直接连接服务器
        this->client->connectToHost(SERVER_IP,SERVER_PORT);
    }
}

void second_ui::on_menu_submit_btn_clicked()
{

    if(this->client_state == CLIENT_DISCONNECTED)
    {
           return;
    }//如果同服务器断开连接，此按钮不响应
    qDebug()<<"提交菜单";

    //如果购物车窗口还未被创建，则创建它
    if(this->order_window == nullptr)
    {
        this->order_window = new OrderWindow(this,*this->ui->listWidget,this->table_code,this->people_num,*this->client);
        //设置窗口的位置
        this->order_window->move((1024-this->order_window->width())/2,(600-this->order_window->height())/2);
        //绑定自定义信号与槽
        QObject::connect(this->order_window,&OrderWindow::has_submited,[&](){
            this->order_window->close();
            //设置延时，等上一个信号处理完再发送请求菜单的信号
            this->client->flush();//清空缓存区，让服务器读数据
            /*为了提高服务器的读取效率，客户端发送的数据会被暂存到缓冲区中
                ，等到一次读取或缓冲区满后才让服务器读取。因为这里有两次连续的
                    数据发送，导致两次数据粘连再一起，服务器就无法区分数据包，所以要清空缓存区。*/

            //刷新菜单
            this->on_menu_check_btn_clicked();
            //弹出一个对话框
            QMessageBox::information(this,"成功","订单提交成功");
        });
    }

    this->order_window->show();
    this->order_window->flush_listWidget();
    this->order_window->set_total_money();
}

void second_ui::on_pay_money_btn_clicked()
{
    if(this->client_state == CLIENT_DISCONNECTED)
    {
           return;
    }//如果同服务器断开连接，此按钮不响应
    QByteArray text = QString("订单详情 %1").arg(this->table_code).toUtf8();
    if(text.length()> 0 && this->client_state == CLIENT_CONNECTING)
    {
        if(this->client->write(text) == -1)
        {
            QMessageBox::critical(this,"错误","发送失败");
        }
    }
    //打开一个新窗口，显示本餐桌的订单信息
    if(this->order_info_win == nullptr)
    {
        this->order_info_win = new OrderInfoWindow(this);
        //设置窗口的位置
        this->order_info_win->move((1024-order_info_win->width())/2,(600-order_info_win->height())/2);
    }
    this->order_info_win->show();
    this->order_info_win->listWidget_clear();//清空列表

}


void second_ui::get_weather(QNetworkReply * reply)
{
    QByteArray data = reply->readAll();
    QString city_name;  //需要获取的城市名
    QString weather_state;  //天气状况
    QString temperature;    //当前温度
    //解析获取的json数据
    QJsonParseError parseError; //专门用于报错的一个类
    QJsonDocument doc = QJsonDocument::fromJson(data,&parseError);//将json二进制数据转化成json文本
    if(parseError.error == QJsonParseError::NoError&&doc.isObject())
    {
        //对Json数据的解析需要抽丝剥茧，建议先到解析网站上先解析获取数据的结构，再自己解析
        QJsonObject obj = doc.object();
        QJsonArray array = obj.value("results").toArray();
        QJsonObject obj2 = array.at(0).toObject();
        QJsonObject obj3 = obj2.value("location").toObject();
        city_name = obj3.value("name").toString();
        QJsonObject obj4 = obj2.value("now").toObject();
        weather_state = obj4.value("text").toString();
        temperature = obj4.value("temperature").toString();
        //为什么有时候解析json无法得到数据，那是因为你要获取的"键",被层层包裹在内
        //假设你要的数据在第四层，你是无法从第一层获取数据的，必须跑到第三层

    }
    else
    {
        qDebug()<< "JSON解析错误："<<parseError.errorString();
    }

    QString weather_str("尊敬的客户您好，"+city_name + "今天的天气为："+weather_state + "，当前气温是："+temperature + "度。" );
    //将天气数据显示到标签上
    this->ui->weather_label->setText(weather_str);
}

void second_ui::on_menu_check_btn_clicked()
{
    if(this->client_state == CLIENT_DISCONNECTED)
    {
           return;
    }//如果同服务器断开连接，此按钮不响应
    QString ip = this->client->localAddress().toString();//获取客户端ip
    QByteArray text = QString(ip + ":请求菜单").toUtf8();
    if(text.length()> 0 && this->client_state == CLIENT_CONNECTING)
    {
        if(this->client->write(text) == -1)
        {
            QMessageBox::critical(this,"错误","发送失败");
        }
    }
    qDebug()<<"发送了请求菜单";
    //清空listWidget列表
    this->ui->listWidget->clear();//容器中的item会永久消失
    //清空容器
    this->item_list->clear();
}



void second_ui::on_get_yuecai_button_clicked()
{
    //先显示listWidget中的所有item，再隐藏不需要显示的item
    int size = this->ui->listWidget->count();
    for(int i=0;i<size;i++)
    {
        QListWidgetItem * item = this->ui->listWidget->item(i);
        if(item->isHidden())
        {
            item->setHidden(false);
        }
    }
    //隐藏
    for(int i=0;i<size;i++)
    {
        //获取item
        QListWidgetItem * item = this->ui->listWidget->item(i);
        //获取自定义widget
        food_item * fi = (food_item *)this->ui->listWidget->itemWidget(item);
        if(fi->food_kind != "粤菜")
            item->setHidden(true);
    }
}

void second_ui::on_get_chuancai_button_clicked()
{
    //先显示listWidget中的所有item，再隐藏不需要显示的item
    int size = this->ui->listWidget->count();
    for(int i=0;i<size;i++)
    {
        QListWidgetItem * item = this->ui->listWidget->item(i);
        if(item->isHidden())
        {
            item->setHidden(false);
        }
    }
    //隐藏
    for(int i=0;i<size;i++)
    {
        //获取item
        QListWidgetItem * item = this->ui->listWidget->item(i);
        //获取自定义widget
        food_item * fi = (food_item *)this->ui->listWidget->itemWidget(item);
        if(fi->food_kind != "川菜")
            item->setHidden(true);
    }
}

void second_ui::on_get_gancai_button_clicked()
{
    //先显示listWidget中的所有item，再隐藏不需要显示的item
    int size = this->ui->listWidget->count();
    for(int i=0;i<size;i++)
    {
        QListWidgetItem * item = this->ui->listWidget->item(i);
        if(item->isHidden())
        {
            item->setHidden(false);
        }
    }
    //隐藏
    for(int i=0;i<size;i++)
    {
        //获取item
        QListWidgetItem * item = this->ui->listWidget->item(i);
        //获取自定义widget
        food_item * fi = (food_item *)this->ui->listWidget->itemWidget(item);
        if(fi->food_kind != "赣菜")
            item->setHidden(true);
    }
}

void second_ui::on_get_others_button_clicked()
{
    //先显示listWidget中的所有item，再隐藏不需要显示的item
    int size = this->ui->listWidget->count();
    for(int i=0;i<size;i++)
    {
        QListWidgetItem * item = this->ui->listWidget->item(i);
        if(item->isHidden())
        {
            item->setHidden(false);
        }
    }
    //隐藏
    for(int i=0;i<size;i++)
    {
        //获取item
        QListWidgetItem * item = this->ui->listWidget->item(i);
        //获取自定义widget
        food_item * fi = (food_item *)this->ui->listWidget->itemWidget(item);
        if(fi->food_kind != "小菜和饮品")
            item->setHidden(true);
    }
}
