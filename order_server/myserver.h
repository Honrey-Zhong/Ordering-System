#ifndef MYSERVER_H
#define MYSERVER_H

#include <QMainWindow>
#include "database.h"
#include <QMessageBox>
QT_BEGIN_NAMESPACE
namespace Ui { class MyServer; }
QT_END_NAMESPACE

class MyServer : public QMainWindow
{
    Q_OBJECT

public:
    MyServer(QWidget *parent = nullptr);
    ~MyServer();
    dataBase *db;

private slots:

    void on_jump_to_database_clicked();

private:
    Ui::MyServer *ui;
};
#endif // MYSERVER_H
