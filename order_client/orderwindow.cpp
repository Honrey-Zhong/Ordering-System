#include "orderwindow.h"
#include "ui_orderwindow.h"

OrderWindow::OrderWindow(QWidget *parent,QListWidget & set_listWidget,int set_table,int set_people,QTcpSocket & set_client) :
    QMainWindow(parent),
    listWidget(set_listWidget),
    table_code(set_table),
    people_num(set_people),
    client(set_client),
    ui(new Ui::OrderWindow)
{
    ui->setupUi(this);
    this->init_window();

}

OrderWindow::~OrderWindow()
{
    delete ui;
}

void OrderWindow::init_window()
{
    //设置桌号
    this->ui->table_code_label->setText(QString::number(this->table_code));
    //设置人数
    this->ui->people_num_label->setText(QString::number(this->people_num));
    this->flush_listWidget();//更新菜单
    //算总价
    this->set_total_money();



}

void OrderWindow::flush_listWidget()
{
    this->ui->dish_listWidget->clear();//清空菜单
    //设置菜单
    //遍历整个菜单列表，如果数量大于0，说明点了这道菜，把它加入该窗口的listWidget中
    for(int i =0;i<this->listWidget.count();i++)
    {
        //获取列表项
        QListWidgetItem * item = this->listWidget.item(i);
        //获取自定义列表项
        food_item * my_item = (food_item *)this->listWidget.itemWidget(item);
        if(my_item->food_num > 0)
        {
            //创建一个自定义条目类
            food_item * new_my_item = new food_item(nullptr,my_item->food_name
                                                    ,my_item->food_kind
                                                    ,my_item->food_num
                                                    ,my_item->food_price
                                                    ,my_item->food_pic_path
                                                    ,my_item->food_total);
            //新建一个列表条目类
            QListWidgetItem * new_item = new QListWidgetItem(this->ui->dish_listWidget);
            //绑定自定义条目
            this->ui->dish_listWidget->setItemWidget(new_item,new_my_item);
            //设置item列表项的大小和自定义列表项的大小相适应
            new_item->setSizeHint(new_my_item->size());
            QObject::connect(new_my_item,&food_item::label_value_change,[&](){
                //设置信号与槽，收到来自自定义列表项的信号后立即更新总金额
                this->set_total_money();
            });
        }

    }

}


void OrderWindow::set_total_money()
{
    //遍历整个菜单列表，如果数量大于0，说明点了这道菜，进行处理
    double total_price = 0; //总价格
    for(int i = 0; i<this->ui->dish_listWidget->count();i++)
    {
       //因为列表项和自定义列表项是互相绑定的，所以可以通过列表项获取自定义列表项
        food_item * my_item = (food_item *)this->ui->dish_listWidget->itemWidget(this->ui->dish_listWidget->item(i));
        double single_dish_price = 0;
        if(my_item&&my_item->food_num>0)
        {
            single_dish_price = my_item->food_num * my_item->food_price;
            total_price += single_dish_price;
        }

    }
    //把计算得出的价格显示到标签上
    this->ui->money_label->setText(QString::number(total_price));
}


void OrderWindow::on_submit_button_clicked()
{
    //获取桌号
    int table = this->table_code;
    //获取人数
    int people = this->people_num;
    //获取时间
    QString date = QDateTime::currentDateTime().toString("yyyy年MM月dd日hh时mm分ss秒");
    //获取订单明细
    //遍历整个菜单列表，如果数量大于0，说明点了这道菜，进行处理
    QString details;//明细字符串，会将信息依次拼接成完整的明细
    double total_price = 0; //总价格
    int has_order = 0; //用于判断是否点餐的标志
    for(int i = 0; i<this->ui->dish_listWidget->count();i++)
    {
       //因为列表项和自定义列表项是互相绑定的，所以可以通过列表项获取自定义列表项
        food_item * my_item = (food_item *)this->ui->dish_listWidget->itemWidget(this->ui->dish_listWidget->item(i));
        double single_dish_price = 0;
        if(my_item&&my_item->food_num>0)
        {
            single_dish_price = my_item->food_num * my_item->food_price;
            details += my_item->food_name + "x" + QString::number(my_item->food_num) + "\t单价:" + QString::number(my_item->food_price) + "\t金额:" + QString::number(single_dish_price) + "\n";
            total_price += single_dish_price;
            has_order ++;
        }

    }
    //把数据发送到服务器
    if(has_order > 0)
    {
        details += "总价:";
        details += QString::number(total_price);
        qDebug()<<"提交菜单" <<table <<people << date << details;
        //把数据拼在一起
        QString data = QString("提交菜单") + QString::number(table) + QString(" ")+
                QString::number(people) +QString(" ")+ date +QString(" ")+ details;

        if(this->client.write(data.toUtf8()) < 0)
        {
            QMessageBox::critical(this,"错误","订单提交失败");
        }
        else
        {
            //如果成功将数据发送到服务器，则发送成功信号
            emit this->has_submited();
        }


    }
}


void OrderWindow::on_submit_button_2_clicked()
{
    this->close();
}
