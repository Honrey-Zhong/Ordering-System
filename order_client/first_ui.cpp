#include "first_ui.h"
#include "ui_first_ui.h"
#include <QDebug>

first_ui::first_ui(QWidget *parent,Qt::WindowFlags f)
    : QMainWindow(parent,f)
    , ui(new Ui::first_ui)
{
    ui->setupUi(this);
    //设置显示时间的线程
    this->time_thread = new QThread; //创建一个线程
    this->time_task = new Time_Task(*this->ui->time_label);//创建一个线程任务类
    this->time_task->moveToThread(this->time_thread); //将任务类资源移交至线程
    QObject::connect(this->time_thread,&QThread::started,this->time_task,&Time_Task::task); //当线程启动时执行task槽函数
    this->time_thread->start();//启动线程
    this->thread_state = true;  //设置线程为启动状态

    //初始化http获取天气
    this->http_url = new QUrl;
    this->http_request = new QNetworkRequest;
    this->http_get = new QNetworkAccessManager;
    //保存Url
    this->http_url->setUrl("http://api.seniverse.com/v3/weather/now.json?key=SAewqnjWlC7dvMLfL&location=广州&language=zh-Hans&unit=c");
    //拼接http报文
    this->http_request->setUrl(*this->http_url);
    //设置响应槽函数，当获取从服务器发来的数据时，调用槽函数显示天气
    QObject::connect(this->http_get,&QNetworkAccessManager::finished,this,&first_ui::get_weather);
    //发送报文
    this->http_get->get(*this->http_request);


    this->list = new QList<QPushButton *>;
    this->initButtonList();         //初始化数字键盘
    this->input = this->ui->lineEdit; //默认输入框为人数输入框
    QObject::connect(this->ui->pushButton,&QPushButton::clicked,this,&first_ui::confirm_data);//为确定按钮设置槽函数
    //给单行文本框绑定信号与槽，实现点击文本框显示键盘
    //由于QLineEdit没有获取焦点的信号与槽，实际上实现这个功能需要自定义一个单行文本框类继承QLineEdit
    QObject::connect(this->ui->lineEdit,&QLineEdit::editingFinished,this,&first_ui::change_input_1);
    QObject::connect(this->ui->table_code_line,&QLineEdit::editingFinished,this,&first_ui::change_input_2);

}

first_ui::~first_ui()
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
    delete ui;
    delete this->list;//暂时不知道容器有没有自动释放的接口，所以暂时不手动释放资源
}

void first_ui::initButtonList()
{
    char num[] = "0";
    int start_x = 170;//设置按钮将来的位置
    int start_y = 300;

    for(int i=0;i<12;i++)
    {


        //创建一个按钮对象
        QPushButton * btn = new QPushButton(this);
        if(i <= 9)
        {
            btn->setText(QString(num[0]+i));//给按钮设置1~9文本
        }
        else if(i == 10)
        {
            btn->setText(QString("删除"));
        }
        else
        {
            btn->setText(QString("确定"));
        }
        this->list->push_back(btn);//把按钮放进容器中管理

        //设置按钮的大小和位置
        btn->setGeometry(start_x,start_y,60,60);
        //设置按钮为圆形，背景色为黑色半透明
        btn->setStyleSheet("border-radius:30px;background-color:rgba(0,0,0,128)");


        //同一行下一个按钮要右移100px，防止按钮重叠
        start_x += 85;
        if((i+1)%3 == 0)
        {
            //一行放满三个按钮后，换行
            start_x = 170;
            start_y += 60;
        }

    }
    this->buttonConnect();
}

void first_ui::buttonConnect()
{
    //遍历容器的每个按钮，给每个按钮设置信号与槽
    for(auto it = this->list->begin(); it != this->list->end(); it++)
    {
        //除0~9按扭外，特殊按钮须单独设置
        if((*it)->text() == "删除")
        {
            QObject::connect(*it,&QPushButton::clicked,this,&first_ui::delete_data);
        }
        else if((*it)->text() == "确定")
        {
            QObject::connect(*it,&QPushButton::clicked,this,&first_ui::hide_keyboard);
        }
        else
        {
            QObject::connect(*it,&QPushButton::clicked,this,&first_ui::input_data);
        }
    }
}

void first_ui::delete_data()
{
    //删除文本框中的单个数据
    this->input->backspace();
}

void first_ui::confirm_data()
{
    //获取单行文本框的数据
    QString num = this->ui->lineEdit->text();
    int table_code = this->ui->table_code_line->text().toInt();
    if(num.toInt() > 0 && num.toInt() < 9)
    {
        qDebug()<<"欢迎光临，您的桌号是："<< table_code << "，本桌用餐人数是："<<num;
        this->su = new second_ui(nullptr,Qt::FramelessWindowHint,num.toInt(),table_code);
        this->hide();
        this->su->show();
    }
    else
    {
        qDebug()<<"请输入用餐人数";
    }
}

void first_ui::input_data()
{
    //获取当前触发槽函数的空间对象（0~9数字按钮）
    QPushButton * obj = (QPushButton *)sender();
    //把按钮文本追加到文本框当中
    this->input->insert(obj->text());

}

void first_ui::hide_keyboard()
{
    input->setFocus();//当键盘消失时，设置当前默认输入文本框获取焦点
    //遍历容器，隐藏所有按钮
    for(auto it = this->list->begin(); it != this->list->end(); it++)
    {
        //先获取按钮的隐藏状态，如果不为隐藏状态则隐藏
        //因为容器存放的是按钮的地址，而迭代器则是一个指针，指向按钮地址，需要对迭代器进行解引用才能得到按钮的地址
        if((*it)->isVisible())
        {
            (*it)->hide();
        }

    }

}

void first_ui::show_keyboard()
{
    //遍历容器，显示所有按钮
    for(auto it = this->list->begin(); it != this->list->end(); it++)
    {
        //先获取按钮的隐藏状态，如果为隐藏状态则显示
        if((*it)->isHidden())
        {
            (*it)->show();
        }

    }
}

void first_ui::get_weather(QNetworkReply * reply)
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


void first_ui::on_pushButton_3_clicked()
{
    this->close();
}

void first_ui::change_input_1()
{
    if(this->ui->table_code_line->hasFocus())//如果另一个输入框获得焦点，就将默认输入框改为另一个输入框
    {
        this->input = this->ui->table_code_line;
    }
    show_keyboard();
}

void first_ui::change_input_2()
{
    if(this->ui->lineEdit->hasFocus())
    {
        this->input = this->ui->lineEdit;
    }
    show_keyboard();
}

void first_ui::on_pushButton_2_clicked()
{
    this->show_keyboard();
    this->ui->lineEdit->clear();
    this->ui->table_code_line->clear();
}
