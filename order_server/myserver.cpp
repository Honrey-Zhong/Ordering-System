#include "myserver.h"
#include "ui_myserver.h"

MyServer::MyServer(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MyServer)
{
    ui->setupUi(this);  
}

MyServer::~MyServer()
{
    delete ui;
}



void MyServer::on_jump_to_database_clicked()
{
    //先获取文本框的密钥（密码），如果密码输入正确，则进入第二个页面
    QString pwd = this->ui->input_pwd_line->text();
    if(pwd == "123456")
    {
        this->db = new dataBase;
        this->hide();
        this->db->show();
    }
    else
    {
        QMessageBox::warning(this,"警告","密码错误！");
    }


}

