#include "food_item.h"
#include "ui_food_item.h"
#include <QDebug>


food_item::food_item(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::food_item)
{
    ui->setupUi(this);
}

food_item::food_item(QWidget *parent, QString set_food_name, QString set_food_kind, int set_food_num, double set_food_price, QString set_food_pic_path):
     QWidget(parent),ui(new Ui::food_item)
{

    ui->setupUi(this);//必须等待ui构建完毕才能对ui内的成员动手
    //重载的新构造函数
    this->food_name = set_food_name;
    this->food_kind = set_food_kind;
    this->food_total = set_food_num;
    this->food_price = set_food_price;
    this->food_pic_path = set_food_pic_path;
    this->food_num = 0;
    this->food_init();//ui内的标签初始化
}

food_item::food_item(QWidget *parent, QString set_food_name, QString set_food_kind, int set_food_num, double set_food_price, QString set_food_pic_path, int set_food_total):
    QWidget(parent),ui(new Ui::food_item)
{
    ui->setupUi(this);
    this->food_name = set_food_name;
    this->food_kind = set_food_kind;
    this->food_price = set_food_price;
    this->food_pic_path = set_food_pic_path;
    this->food_num = set_food_num;
    this->food_total = set_food_total;
    this->food_init();//ui内的标签初始化
}

food_item::~food_item()
{
    delete ui;
}

void food_item::food_init()
{
    this->ui->food_name_label->setText("菜名：" + this->food_name);
    this->ui->food_kind_label->setText("菜系：" + this->food_kind);

    this->ui->food_num_label->setText(QString("数量：%1").arg(this->food_num));
    this->ui->food_price_label->setText(QString("价格：%1").arg(this->food_price));
    //设置图片
    this->ui->food_pic_label->setPixmap(QPixmap(this->food_pic_path));
}

void food_item::on_food_add_btn_clicked()
{
    if(this->food_total == 0)
    {
        QMessageBox::about(nullptr,"提示","菜品已售罄");
        return;
    }
    this->food_num++;
    this->food_total--;
    this->ui->food_num_label->setText(QString("数量：%1").arg(this->food_num));
    emit this->label_value_change();//发送自定义信号，点菜数量发生变化时更新总金额
}

void food_item::on_food_cut_btn_clicked()
{
    if(this->food_num > 0)
    {
        this->food_num--;
        this->food_total++;
        this->ui->food_num_label->setText(QString("数量：%1").arg(this->food_num));
        emit this->label_value_change();
    }

}
