#ifndef TCPCONNECTWINDOW_H
#define TCPCONNECTWINDOW_H

#include <QMainWindow>
#include <QTcpSocket>

namespace Ui {
class TcpConnectWindow;
}

class TcpConnectWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit TcpConnectWindow(QWidget *parent,Qt::WindowFlags f,QTcpSocket & client,QString server_ip,int server_port);
    ~TcpConnectWindow();

    QTcpSocket  & tcp_client;
    QString ip;
    int port;
    int time_count; //用于计时
public slots:
     void reconnect();

private:
    Ui::TcpConnectWindow *ui;
};

#endif // TCPCONNECTWINDOW_H
