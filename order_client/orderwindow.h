#ifndef ORDERWINDOW_H
#define ORDERWINDOW_H

#include <QMainWindow>
#include <QListWidget>
#include <QTcpSocket>
#include <QDateTime>
#include "food_item.h"

namespace Ui {
class OrderWindow;
}

class OrderWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit OrderWindow(QWidget *parent,QListWidget &,int set_table,int set_people,QTcpSocket & set_client);
    ~OrderWindow();

    void init_window();  //窗口的初始化函数
    void flush_listWidget();  //刷新购物车菜单


    QListWidget & listWidget;
    int table_code;//桌号
    int people_num;//人数
    QTcpSocket & client;//tcp客户端

signals:
    void has_submited();//自定义信号，如果点击了提交按钮就发送该信号
public slots:
    void set_total_money();  //计算总价并更新标签

private slots:
    void on_submit_button_clicked();


    void on_submit_button_2_clicked();

private:
    Ui::OrderWindow *ui;
};

#endif // ORDERWINDOW_H
