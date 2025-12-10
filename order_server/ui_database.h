/********************************************************************************
** Form generated from reading UI file 'database.ui'
**
** Created by: Qt User Interface Compiler version 5.12.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DATABASE_H
#define UI_DATABASE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_dataBase
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *add_dish_btn;
    QPushButton *del_dish_btn;
    QPushButton *find_dish_btn;
    QLabel *tcp_server_stat;
    QLabel *time_label;
    QPushButton *show_menu_btn;
    QPushButton *show_order_btn;
    QTableView *tableView;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *dataBase)
    {
        if (dataBase->objectName().isEmpty())
            dataBase->setObjectName(QString::fromUtf8("dataBase"));
        dataBase->resize(1024, 600);
        dataBase->setStyleSheet(QString::fromUtf8("QMainWindow{background-image: url(:/images/background.png);}"));
        centralwidget = new QWidget(dataBase);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(112, 40, 800, 80));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(24);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);
        add_dish_btn = new QPushButton(centralwidget);
        add_dish_btn->setObjectName(QString::fromUtf8("add_dish_btn"));
        add_dish_btn->setGeometry(QRect(800, 160, 100, 60));
        del_dish_btn = new QPushButton(centralwidget);
        del_dish_btn->setObjectName(QString::fromUtf8("del_dish_btn"));
        del_dish_btn->setGeometry(QRect(800, 230, 100, 60));
        find_dish_btn = new QPushButton(centralwidget);
        find_dish_btn->setObjectName(QString::fromUtf8("find_dish_btn"));
        find_dish_btn->setGeometry(QRect(800, 300, 100, 60));
        tcp_server_stat = new QLabel(centralwidget);
        tcp_server_stat->setObjectName(QString::fromUtf8("tcp_server_stat"));
        tcp_server_stat->setGeometry(QRect(290, 60, 50, 50));
        tcp_server_stat->setStyleSheet(QString::fromUtf8("background-color: rgb(149, 149, 149);;\n"
"border-radius:25px\n"
""));
        time_label = new QLabel(centralwidget);
        time_label->setObjectName(QString::fromUtf8("time_label"));
        time_label->setGeometry(QRect(40, 10, 72, 30));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font1.setPointSize(10);
        time_label->setFont(font1);
        time_label->setAlignment(Qt::AlignCenter);
        show_menu_btn = new QPushButton(centralwidget);
        show_menu_btn->setObjectName(QString::fromUtf8("show_menu_btn"));
        show_menu_btn->setGeometry(QRect(800, 370, 100, 60));
        show_order_btn = new QPushButton(centralwidget);
        show_order_btn->setObjectName(QString::fromUtf8("show_order_btn"));
        show_order_btn->setGeometry(QRect(800, 440, 100, 60));
        tableView = new QTableView(centralwidget);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setGeometry(QRect(40, 130, 711, 381));
        dataBase->setCentralWidget(centralwidget);
        menubar = new QMenuBar(dataBase);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1024, 26));
        dataBase->setMenuBar(menubar);
        statusbar = new QStatusBar(dataBase);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        dataBase->setStatusBar(statusbar);

        retranslateUi(dataBase);

        QMetaObject::connectSlotsByName(dataBase);
    } // setupUi

    void retranslateUi(QMainWindow *dataBase)
    {
        dataBase->setWindowTitle(QApplication::translate("dataBase", "MainWindow", nullptr));
        label->setText(QApplication::translate("dataBase", "\347\202\271\351\244\220\347\263\273\347\273\237\346\225\260\346\215\256\345\272\223", nullptr));
        add_dish_btn->setText(QApplication::translate("dataBase", "\346\267\273\345\212\240\350\217\234\345\223\201", nullptr));
        del_dish_btn->setText(QApplication::translate("dataBase", "\345\210\240\351\231\244\350\217\234\345\223\201", nullptr));
        find_dish_btn->setText(QApplication::translate("dataBase", "\346\237\245\346\211\276\350\217\234\345\223\201", nullptr));
        tcp_server_stat->setText(QString());
        time_label->setText(QApplication::translate("dataBase", "00:00:00", nullptr));
        show_menu_btn->setText(QApplication::translate("dataBase", "\346\230\276\347\244\272\350\217\234\345\215\225", nullptr));
        show_order_btn->setText(QApplication::translate("dataBase", "\346\230\276\347\244\272\350\256\242\345\215\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class dataBase: public Ui_dataBase {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DATABASE_H
