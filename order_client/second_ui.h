#ifndef SECOND_UI_H
#define SECOND_UI_H

#include <QMainWindow>
#include <QTcpSocket>
#include <QMessageBox>
#include <QDebug>
#include <QHostAddress>
//定时器相关头文件
#include <QTimer>
#include <QTime>
#include <QDateTime>
//http相关头文件
#include <QNetworkRequest>
#include <QNetworkAccessManager>
#include <QNetworkReply>
//解析json数据头文件
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>

#include "food_item.h"  //自定义列表项
#include "tcpconnectwindow.h" //断线重连窗口
#include "orderwindow.h"   //购物车窗口
#include "orderinfowindow.h" //订单信息窗口
#include <QList>
#include <QThread>
#include <QLabel>

#ifdef __cplusplus
extern "C"
{
#include <unistd.h>
#pragma pack(push,1)  //禁止结构体内存对齐
struct MyData
{
    QString food_name;
    QString food_kind;
    QString food_num;
    QString food_price;
    QString food_pic;
};
struct OrderData
{
    QString table_code;
    QString people_num;
    QString date;
    QString details;
};
#pragma pack(pop)

}
#endif

#define SERVER_IP "192.168.3.85"
#define SERVER_PORT 8888

#define CLIENT_DISCONNECTED 0
#define CLIENT_CONNECTING   1

#define PIC_SUFFIX ":/images/"

namespace Ui {
class second_ui;
}

//线程任务类
class Time_Task : public QObject
{
    Q_OBJECT
public:
    Time_Task(QLabel & set_label):time_label(set_label)
    {
        this->mask = 1; //默认启动任务函数
    }
    QLabel & time_label; //显示时间的标签，来自first_ui类的ui->time+label
    int mask;       //标志为，用于停止线程任务函数
public slots:
    void task()
    {
        while(this->mask)//当mask不为0时，计时；为0时，停止计时
        {
            //获取时间并格式化
            QString time = QTime::currentTime().toString("hh:mm:ss");
            //设置标签文本
            this->time_label.setText(time);
            //进行延时，优化程序效率，因为每隔1s时间才会更新，只要延时小于等于1s且能整除1s即可
            QThread::msleep(500);

        }
    }

};

class second_ui : public QMainWindow
{
    Q_OBJECT

public:
    explicit second_ui(QWidget *parent,Qt::WindowFlags f,int set_people_num,int set_table_code);
    ~second_ui();
    QTcpSocket *client;
    int client_state; //客户端状态标志
    int people_num;     //用餐人数
    int table_code;     //餐桌号
    Time_Task * time_task;    //线程任务类
    QThread * time_thread;        //线程类
    bool thread_state;          //线程状态标志
    QTimer * timer;     //定时器类
    TcpConnectWindow  * reconnect_window; //重连窗口类
    bool is_reconnecting;       //重连标志位
    OrderWindow * order_window; //购物车窗口类
    OrderInfoWindow * order_info_win;//订单信息窗口

    QUrl * http_url;
    QNetworkRequest * http_request;
    QNetworkAccessManager * http_get;
    QList<food_item *>  * item_list;
    void init_client();
    void add_item(QList<food_item *> * list,QString dish_name,QString dish_kind,int dish_num,double dish_price,QString dish_pic);


private slots:
    void on_pushButton_5_clicked();

    void readData();

    void on_reconnect_btn_clicked();

    void on_menu_submit_btn_clicked();

    void on_pay_money_btn_clicked();

    void get_weather(QNetworkReply *);

    void on_menu_check_btn_clicked();


    void on_get_yuecai_button_clicked();

    void on_get_chuancai_button_clicked();

    void on_get_gancai_button_clicked();

    void on_get_others_button_clicked();

private:
    Ui::second_ui *ui;
};

#endif // SECOND_UI_H
