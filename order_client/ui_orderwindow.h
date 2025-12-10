/********************************************************************************
** Form generated from reading UI file 'orderwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ORDERWINDOW_H
#define UI_ORDERWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_OrderWindow
{
public:
    QWidget *centralwidget;
    QListWidget *dish_listWidget;
    QPushButton *submit_button;
    QLabel *label;
    QLabel *money_label;
    QLabel *title;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *table_code_label;
    QLabel *people_num_label;
    QPushButton *submit_button_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *OrderWindow)
    {
        if (OrderWindow->objectName().isEmpty())
            OrderWindow->setObjectName(QString::fromUtf8("OrderWindow"));
        OrderWindow->resize(631, 600);
        centralwidget = new QWidget(OrderWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        dish_listWidget = new QListWidget(centralwidget);
        dish_listWidget->setObjectName(QString::fromUtf8("dish_listWidget"));
        dish_listWidget->setGeometry(QRect(10, 70, 611, 391));
        submit_button = new QPushButton(centralwidget);
        submit_button->setObjectName(QString::fromUtf8("submit_button"));
        submit_button->setGeometry(QRect(510, 480, 100, 50));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 480, 72, 31));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(12);
        label->setFont(font);
        money_label = new QLabel(centralwidget);
        money_label->setObjectName(QString::fromUtf8("money_label"));
        money_label->setGeometry(QRect(120, 470, 100, 60));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font1.setPointSize(16);
        money_label->setFont(font1);
        money_label->setStyleSheet(QString::fromUtf8("color: rgb(255, 0, 0);"));
        title = new QLabel(centralwidget);
        title->setObjectName(QString::fromUtf8("title"));
        title->setGeometry(QRect(215, 0, 200, 60));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(22);
        title->setFont(font2);
        title->setAlignment(Qt::AlignCenter);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(20, 10, 72, 50));
        label_2->setFont(font);
        label_2->setAlignment(Qt::AlignCenter);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(460, 10, 72, 50));
        label_3->setFont(font);
        label_3->setAlignment(Qt::AlignCenter);
        table_code_label = new QLabel(centralwidget);
        table_code_label->setObjectName(QString::fromUtf8("table_code_label"));
        table_code_label->setGeometry(QRect(100, 10, 72, 50));
        table_code_label->setFont(font);
        table_code_label->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        people_num_label = new QLabel(centralwidget);
        people_num_label->setObjectName(QString::fromUtf8("people_num_label"));
        people_num_label->setGeometry(QRect(540, 10, 72, 50));
        people_num_label->setFont(font);
        people_num_label->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        submit_button_2 = new QPushButton(centralwidget);
        submit_button_2->setObjectName(QString::fromUtf8("submit_button_2"));
        submit_button_2->setGeometry(QRect(380, 480, 100, 50));
        OrderWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(OrderWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 631, 26));
        OrderWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(OrderWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        OrderWindow->setStatusBar(statusbar);

        retranslateUi(OrderWindow);

        QMetaObject::connectSlotsByName(OrderWindow);
    } // setupUi

    void retranslateUi(QMainWindow *OrderWindow)
    {
        OrderWindow->setWindowTitle(QCoreApplication::translate("OrderWindow", "\350\264\255\347\211\251\350\275\246\347\252\227\345\217\243", nullptr));
        submit_button->setText(QCoreApplication::translate("OrderWindow", "\347\241\256\350\256\244\346\217\220\344\272\244", nullptr));
        label->setText(QCoreApplication::translate("OrderWindow", "\346\200\273\351\207\221\351\242\235\357\274\232", nullptr));
        money_label->setText(QCoreApplication::translate("OrderWindow", "999\357\277\245", nullptr));
        title->setText(QCoreApplication::translate("OrderWindow", "\350\264\255\347\211\251\350\275\246", nullptr));
        label_2->setText(QCoreApplication::translate("OrderWindow", "\346\241\214\345\217\267\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("OrderWindow", "\344\272\272\346\225\260\357\274\232", nullptr));
        table_code_label->setText(QCoreApplication::translate("OrderWindow", "0", nullptr));
        people_num_label->setText(QCoreApplication::translate("OrderWindow", "0", nullptr));
        submit_button_2->setText(QCoreApplication::translate("OrderWindow", "\350\277\224\345\233\236", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OrderWindow: public Ui_OrderWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ORDERWINDOW_H
