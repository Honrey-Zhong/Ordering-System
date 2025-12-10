/********************************************************************************
** Form generated from reading UI file 'myserver.ui'
**
** Created by: Qt User Interface Compiler version 5.12.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYSERVER_H
#define UI_MYSERVER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyServer
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *jump_to_database;
    QLineEdit *input_pwd_line;
    QLabel *label_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MyServer)
    {
        if (MyServer->objectName().isEmpty())
            MyServer->setObjectName(QString::fromUtf8("MyServer"));
        MyServer->resize(1024, 600);
        MyServer->setStyleSheet(QString::fromUtf8("QMainWindow{background-image: url(:/images/background.png);}"));
        centralwidget = new QWidget(MyServer);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setStyleSheet(QString::fromUtf8(""));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(112, 40, 800, 80));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(24);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);
        jump_to_database = new QPushButton(centralwidget);
        jump_to_database->setObjectName(QString::fromUtf8("jump_to_database"));
        jump_to_database->setGeometry(QRect(440, 340, 121, 60));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\215\216\346\226\207\347\220\245\347\217\200"));
        font1.setPointSize(24);
        font1.setBold(false);
        font1.setWeight(50);
        jump_to_database->setFont(font1);
        jump_to_database->setStyleSheet(QString::fromUtf8(""));
        input_pwd_line = new QLineEdit(centralwidget);
        input_pwd_line->setObjectName(QString::fromUtf8("input_pwd_line"));
        input_pwd_line->setGeometry(QRect(360, 240, 281, 61));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(12);
        input_pwd_line->setFont(font2);
        input_pwd_line->setEchoMode(QLineEdit::Password);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(210, 240, 111, 61));
        label_2->setFont(font2);
        label_2->setStyleSheet(QString::fromUtf8("background-color: rgba(255, 255, 255,128);\n"
"color: rgb(255, 0, 0);"));
        label_2->setAlignment(Qt::AlignCenter);
        MyServer->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MyServer);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1024, 26));
        MyServer->setMenuBar(menubar);
        statusbar = new QStatusBar(MyServer);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MyServer->setStatusBar(statusbar);

        retranslateUi(MyServer);

        QMetaObject::connectSlotsByName(MyServer);
    } // setupUi

    void retranslateUi(QMainWindow *MyServer)
    {
        MyServer->setWindowTitle(QApplication::translate("MyServer", "MyServer", nullptr));
        label->setText(QApplication::translate("MyServer", "\347\202\271\351\244\220\347\263\273\347\273\237\346\234\215\345\212\241\345\231\250\347\253\257\347\225\214\351\235\242", nullptr));
        jump_to_database->setText(QApplication::translate("MyServer", "enter", nullptr));
        input_pwd_line->setText(QString());
        label_2->setText(QApplication::translate("MyServer", "\350\257\267\350\276\223\345\205\245\345\257\206\351\222\245", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MyServer: public Ui_MyServer {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYSERVER_H
