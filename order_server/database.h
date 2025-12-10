#ifndef DATABASE_H
#define DATABASE_H

#include <QMainWindow>
#include <QTcpServer>
#include <QTcpSocket>
#include <QMessageBox>
#include <QTimer>
#include <QTime>
#include <QSqlDatabase>  //数据库类
#include <QSqlQuery>      //sql语句类
#include <QSqlTableModel> //数据库模型类
#include <QInputDialog>  //普通输入对话框
#include "insert_window.h" //插入小窗口


#define SERVER_IP "192.168.3.85"
#define SERVER_PORT 8888

#ifdef __cplusplus
extern "C"
{
#include <unistd.h>
#pragma pack(push,1)  //禁止结构体内存对齐
struct MyData
{
    QString food_name;
    QString food_kind;
    double food_price;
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
namespace Ui {
class dataBase;
}

class dataBase : public QMainWindow
{
    Q_OBJECT

public:
    explicit dataBase(QWidget *parent = nullptr);
    ~dataBase();
    void Sql_Init();
    void send_data_toClient();
    void send_order_toClient(int table_code);
    void add_order(int table_code,int peo_num,QString date,QString details);
    void update_menu(QString details);
    QTcpServer *server;  //服务器对象
    QTcpSocket *client;     //客户端对象，一般来说一个服务器不止一个客户端，所以需要一个容器来管理多个客户端
    QTimer * timer;         //一个定时器，用于显示时间
    QSqlDatabase database; //数据库类对象
    QSqlQuery * query;      //数据库sql语句对象，这个对象用于执行sql语句
    QSqlTableModel * model; //数据库数据模型对象
    insert_window  * i_window;


private slots:
    void To_Accept();
    void show_time();


    void on_show_menu_btn_clicked();

    void on_show_order_btn_clicked();

    void on_del_dish_btn_clicked();

    void on_find_dish_btn_clicked();

    void on_add_dish_btn_clicked();

private:
    Ui::dataBase *ui;
};

#endif // DATABASE_H
