#include "orderinfowindow.h"
#include "ui_orderinfowindow.h"

OrderInfoWindow::OrderInfoWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::OrderInfoWindow)
{
    ui->setupUi(this);
}

OrderInfoWindow::~OrderInfoWindow()
{
    delete ui;
}

void OrderInfoWindow::listWidget_clear()
{
    this->ui->orderWidget->clear();
}

void OrderInfoWindow::listWidget_add(QString data)
{
    //新建一个列表项
    QListWidgetItem * item = new QListWidgetItem(this->ui->orderWidget);
    //指定基类位ui的listWidget，相当于在ui的listWidget内创建列表项，会自动插入
    item->setText(data);
}

void OrderInfoWindow::on_pushButton_clicked()
{
    this->close();
}
