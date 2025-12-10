#ifndef FIRST_UI_H
#define FIRST_UI_H

#include <QMainWindow>
#include <QPushButton>
#include <QTimer>
#include <QTime>
#include <QLabel>
#include <QThread>
#include <QLineEdit>
#include "second_ui.h"
QT_BEGIN_NAMESPACE
namespace Ui { class first_ui; }
QT_END_NAMESPACE


class first_ui : public QMainWindow
{
    Q_OBJECT

public:
    first_ui(QWidget *parent = nullptr,Qt::WindowFlags f = Qt::WindowFlags());
    ~first_ui();
    QList<QPushButton *> *list;//一个存放数字按钮的容器
    QLineEdit * input;      //单行文本输入框
    second_ui *su;
    Time_Task * time_task;    //线程任务类
    QThread * time_thread;        //线程类
    bool thread_state;          //线程状态标志

    //http相关
    QUrl * http_url;
    QNetworkRequest * http_request;
    QNetworkAccessManager * http_get;

    void initButtonList();      //初始化数字按钮的函数
    void buttonConnect();

private slots:
    void delete_data();
    void confirm_data();
    void input_data();
    void hide_keyboard();
    void show_keyboard();
    void get_weather(QNetworkReply *);
    void on_pushButton_3_clicked();
    void change_input_1();
    void change_input_2();


    void on_pushButton_2_clicked();

private:
    Ui::first_ui *ui;
};
#endif // FIRST_UI_H
