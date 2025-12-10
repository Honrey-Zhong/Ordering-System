#ifndef FOOD_ITEM_H
#define FOOD_ITEM_H

#include <QWidget>
#include <QMessageBox>

namespace Ui {
class food_item;
}

class food_item : public QWidget
{
    Q_OBJECT

public:
    explicit food_item(QWidget *parent = nullptr);//explicit关键字可以防止发生隐式转换
    explicit food_item(QWidget *parent,QString set_food_name,
                       QString set_food_kind,
                       int set_food_num,
                       double set_food_price,
                       QString set_food_pic_path);
    explicit food_item(QWidget *parent,QString set_food_name,
                       QString set_food_kind,
                       int set_food_num,
                       double set_food_price,
                       QString set_food_pic_path,
                       int mode);
    ~food_item();
    void food_init();
    QString food_name;//菜名
    QString food_kind;//菜系
    int food_num;//点菜的数量
    int food_total; //菜品的实际数量
    double food_price;//菜品的价格
    QString food_pic_path;//菜品的图片路径
signals:
    void label_value_change();//设置自定义信号
    //信号只有声明，没有实现（重点），使用信号要结合信号与槽，考虑到发送和接收信号的时机
    /*当添加（减少）菜数量的按钮被点击时，对应的标签文本发生改变，之后发送一个信号
      购物车窗口类收到信号时立即更新总金额。为什么要设置自定义信号？因为没信号用所以
        要自定义。*/


private slots:
    void on_food_add_btn_clicked();

    void on_food_cut_btn_clicked();

private:
    Ui::food_item *ui;

};

#endif // FOOD_ITEM_H
