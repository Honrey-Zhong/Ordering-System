/********************************************************************************
** Form generated from reading UI file 'first_ui.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FIRST_UI_H
#define UI_FIRST_UI_H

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

class Ui_first_ui
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLineEdit *lineEdit;
    QLabel *label_2;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QLabel *time_label;
    QLabel *weather_label;
    QLabel *label_3;
    QLineEdit *table_code_line;
    QLabel *bk;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *first_ui)
    {
        if (first_ui->objectName().isEmpty())
            first_ui->setObjectName(QString::fromUtf8("first_ui"));
        first_ui->resize(1024, 600);
        first_ui->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(first_ui);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setStyleSheet(QString::fromUtf8(""));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(112, 50, 800, 80));
        QFont font;
        font.setFamily(QString::fromUtf8("Agency FB"));
        font.setPointSize(24);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,128);\n"
"color: rgb(255, 255, 255);"));
        label->setAlignment(Qt::AlignCenter);
        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setGeometry(QRect(300, 180, 113, 50));
        QFont font1;
        font1.setFamily(QString::fromUtf8("Agency FB"));
        font1.setPointSize(18);
        lineEdit->setFont(font1);
        lineEdit->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,128);\n"
"color: rgb(255, 255, 255);"));
        lineEdit->setAlignment(Qt::AlignCenter);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(150, 180, 131, 50));
        QFont font2;
        font2.setFamily(QString::fromUtf8("Agency FB"));
        font2.setPointSize(16);
        label_2->setFont(font2);
        label_2->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,128);\n"
"color: rgb(255, 255, 255);"));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(680, 180, 100, 50));
        QFont font3;
        font3.setFamily(QString::fromUtf8("Agency FB"));
        font3.setPointSize(12);
        pushButton->setFont(font3);
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(800, 180, 100, 50));
        pushButton_2->setFont(font3);
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(860, 480, 100, 50));
        pushButton_3->setFont(font3);
        time_label = new QLabel(centralwidget);
        time_label->setObjectName(QString::fromUtf8("time_label"));
        time_label->setGeometry(QRect(70, 10, 72, 30));
        QFont font4;
        font4.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font4.setPointSize(10);
        time_label->setFont(font4);
        time_label->setAlignment(Qt::AlignCenter);
        weather_label = new QLabel(centralwidget);
        weather_label->setObjectName(QString::fromUtf8("weather_label"));
        weather_label->setGeometry(QRect(190, 10, 551, 30));
        weather_label->setFont(font4);
        weather_label->setAlignment(Qt::AlignCenter);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(430, 180, 111, 50));
        label_3->setFont(font2);
        label_3->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,128);\n"
"color: rgb(255, 255, 255);"));
        table_code_line = new QLineEdit(centralwidget);
        table_code_line->setObjectName(QString::fromUtf8("table_code_line"));
        table_code_line->setGeometry(QRect(550, 180, 113, 50));
        table_code_line->setFont(font1);
        table_code_line->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,128);\n"
"color: rgb(255, 255, 255);"));
        table_code_line->setAlignment(Qt::AlignCenter);
        bk = new QLabel(centralwidget);
        bk->setObjectName(QString::fromUtf8("bk"));
        bk->setGeometry(QRect(0, 0, 1024, 600));
        bk->setStyleSheet(QString::fromUtf8("background-image: url(:/images/background.png);"));
        first_ui->setCentralWidget(centralwidget);
        bk->raise();
        label->raise();
        lineEdit->raise();
        label_2->raise();
        pushButton->raise();
        pushButton_2->raise();
        pushButton_3->raise();
        time_label->raise();
        weather_label->raise();
        label_3->raise();
        table_code_line->raise();
        menubar = new QMenuBar(first_ui);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1024, 26));
        first_ui->setMenuBar(menubar);
        statusbar = new QStatusBar(first_ui);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        first_ui->setStatusBar(statusbar);

        retranslateUi(first_ui);

        QMetaObject::connectSlotsByName(first_ui);
    } // setupUi

    void retranslateUi(QMainWindow *first_ui)
    {
        first_ui->setWindowTitle(QCoreApplication::translate("first_ui", "first_ui", nullptr));
        label->setText(QCoreApplication::translate("first_ui", "\351\243\237\344\270\272\345\244\251\347\202\271\351\244\220\347\263\273\347\273\237\345\256\242\346\210\267\347\253\257", nullptr));
        lineEdit->setText(QString());
        label_2->setText(QCoreApplication::translate("first_ui", "\347\224\250\351\244\220\344\272\272\346\225\260\357\274\232", nullptr));
        pushButton->setText(QCoreApplication::translate("first_ui", "\347\241\256\345\256\232", nullptr));
        pushButton_2->setText(QCoreApplication::translate("first_ui", "\345\217\226\346\266\210", nullptr));
        pushButton_3->setText(QCoreApplication::translate("first_ui", "\351\200\200\345\207\272", nullptr));
        time_label->setText(QCoreApplication::translate("first_ui", "00:00:00", nullptr));
        weather_label->setText(QCoreApplication::translate("first_ui", "\345\244\251\346\260\224", nullptr));
        label_3->setText(QCoreApplication::translate("first_ui", "\346\241\214\345\217\267\357\274\232", nullptr));
        table_code_line->setText(QString());
        bk->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class first_ui: public Ui_first_ui {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FIRST_UI_H
