#include "tcpconnectwindow.h"
#include "ui_tcpconnectwindow.h"

TcpConnectWindow::TcpConnectWindow(QWidget *parent,Qt::WindowFlags f,QTcpSocket & client,QString server_ip,int server_port) :
    QMainWindow(parent,f),
    tcp_client(client),
    ip(server_ip),
    port(server_port),
    ui(new Ui::TcpConnectWindow)
{
    ui->setupUi(this);
    this->time_count = 0;
}

TcpConnectWindow::~TcpConnectWindow()
{
    delete ui;
}

void TcpConnectWindow::reconnect()
{
    this->time_count++;
    //直接连接服务器
    this->tcp_client.connectToHost(ip,port);
    //设置时间标签时间+1
    this->ui->count_label->setText(QString::number(time_count));
}


