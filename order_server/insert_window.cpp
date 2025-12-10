#include "insert_window.h"
#include "ui_insert_window.h"

insert_window::insert_window(QWidget *parent,QSqlTableModel & model) :
    QMainWindow(parent),
    sql_model(model),
    ui(new Ui::insert_window)
{
    ui->setupUi(this);
    this->query = new QSqlQuery();
}


insert_window::~insert_window()
{
    delete this->query;
    delete ui;
}

void insert_window::on_submit_btn_clicked()
{
    //获取从当行文本框中输入的各项信息
    QString food_name = this->ui->dish_name_line->text();
    QString food_kind = this->ui->dish_kind_line->text();
    int food_num = this->ui->dish_num_line->text().toInt();
    double food_price = this->ui->dish_price_line->text().toDouble();
    QString food_pic = this->ui->dish_pic_line->text();
    //准备sql语句
    this->query->prepare("INSERT INTO foods VALUES(:foodName,:foodKind,:foodNum,:foodPrice,:foodPic)");
    this->query->bindValue(":foodName",food_name);
    this->query->bindValue(":foodKind",food_kind);
    this->query->bindValue(":foodNum",food_num);
    this->query->bindValue(":foodPrice",food_price);
    this->query->bindValue(":foodPic",food_pic);
    //执行sql语句
    if(this->query->exec())
    {
        qDebug()<<"插入数据成功";
    }else{
        qDebug()<<"插入数据失败";
    }
    //更新数据模型
    this->sql_model.select();
    this->close();//关闭窗口
}

void insert_window::on_cancle_btn_clicked()
{
    this->close();
}
