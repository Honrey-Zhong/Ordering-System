/********************************************************************************
** Form generated from reading UI file 'second_ui.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SECOND_UI_H
#define UI_SECOND_UI_H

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

class Ui_second_ui
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QListWidget *listWidget;
    QPushButton *pushButton_5;
    QPushButton *menu_submit_btn;
    QPushButton *menu_check_btn;
    QPushButton *pay_money_btn;
    QPushButton *reconnect_btn;
    QLabel *client_state;
    QLabel *time_label;
    QLabel *weather_label;
    QLabel *table_code_label;
    QLabel *bk;
    QPushButton *get_chuancai_button;
    QPushButton *get_yuecai_button;
    QPushButton *get_gancai_button;
    QPushButton *get_others_button;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *second_ui)
    {
        if (second_ui->objectName().isEmpty())
            second_ui->setObjectName(QString::fromUtf8("second_ui"));
        second_ui->resize(1024, 600);
        second_ui->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(second_ui);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(112, 40, 800, 80));
        QFont font;
        font.setFamily(QString::fromUtf8("Agency FB"));
        font.setPointSize(24);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("background-color: rgba(255, 255, 255,0);\n"
"color: rgb(255, 255, 255);"));
        label->setAlignment(Qt::AlignCenter);
        listWidget = new QListWidget(centralwidget);
        listWidget->setObjectName(QString::fromUtf8("listWidget"));
        listWidget->setGeometry(QRect(340, 150, 621, 391));
        listWidget->setStyleSheet(QString::fromUtf8("QListWidget::vertical-scrollbar:vertical {width: 40px;}"));
        listWidget->setSizeAdjustPolicy(QAbstractScrollArea::AdjustIgnored);
        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName(QString::fromUtf8("pushButton_5"));
        pushButton_5->setGeometry(QRect(50, 500, 121, 41));
        menu_submit_btn = new QPushButton(centralwidget);
        menu_submit_btn->setObjectName(QString::fromUtf8("menu_submit_btn"));
        menu_submit_btn->setGeometry(QRect(70, 460, 93, 28));
        menu_check_btn = new QPushButton(centralwidget);
        menu_check_btn->setObjectName(QString::fromUtf8("menu_check_btn"));
        menu_check_btn->setGeometry(QRect(180, 460, 93, 28));
        pay_money_btn = new QPushButton(centralwidget);
        pay_money_btn->setObjectName(QString::fromUtf8("pay_money_btn"));
        pay_money_btn->setGeometry(QRect(190, 500, 121, 41));
        reconnect_btn = new QPushButton(centralwidget);
        reconnect_btn->setObjectName(QString::fromUtf8("reconnect_btn"));
        reconnect_btn->setGeometry(QRect(920, 10, 93, 41));
        client_state = new QLabel(centralwidget);
        client_state->setObjectName(QString::fromUtf8("client_state"));
        client_state->setGeometry(QRect(290, 60, 50, 50));
        client_state->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 85, 0);\n"
"border-radius:25px"));
        time_label = new QLabel(centralwidget);
        time_label->setObjectName(QString::fromUtf8("time_label"));
        time_label->setGeometry(QRect(140, 10, 72, 30));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font1.setPointSize(10);
        time_label->setFont(font1);
        time_label->setStyleSheet(QString::fromUtf8("background-color: rgba(255, 255, 255,0);\n"
"color: rgb(255, 255, 255);"));
        time_label->setAlignment(Qt::AlignCenter);
        weather_label = new QLabel(centralwidget);
        weather_label->setObjectName(QString::fromUtf8("weather_label"));
        weather_label->setGeometry(QRect(250, 10, 600, 30));
        weather_label->setFont(font1);
        weather_label->setStyleSheet(QString::fromUtf8("background-color: rgba(255, 255, 255,0);\n"
"color: rgb(255, 255, 255);"));
        weather_label->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        table_code_label = new QLabel(centralwidget);
        table_code_label->setObjectName(QString::fromUtf8("table_code_label"));
        table_code_label->setGeometry(QRect(10, 40, 101, 72));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(12);
        table_code_label->setFont(font2);
        table_code_label->setStyleSheet(QString::fromUtf8("background-color: rgba(255, 255, 255,0);\n"
"color: rgb(255, 255, 255);"));
        bk = new QLabel(centralwidget);
        bk->setObjectName(QString::fromUtf8("bk"));
        bk->setGeometry(QRect(0, 0, 1024, 600));
        bk->setStyleSheet(QString::fromUtf8("background-color: qconicalgradient(cx:0.5, cy:0.5, angle:0, stop:0 rgba(35, 40, 3, 255), stop:0.16 rgba(136, 106, 22, 255), stop:0.225 rgba(166, 140, 41, 255), stop:0.285 rgba(204, 181, 74, 255), stop:0.345 rgba(235, 219, 102, 255), stop:0.415 rgba(245, 236, 112, 255), stop:0.52 rgba(209, 190, 76, 255), stop:0.57 rgba(187, 156, 51, 255), stop:0.635 rgba(168, 142, 42, 255), stop:0.695 rgba(202, 174, 68, 255), stop:0.75 rgba(218, 202, 86, 255), stop:0.815 rgba(208, 187, 73, 255), stop:0.88 rgba(187, 156, 51, 255), stop:0.935 rgba(137, 108, 26, 255), stop:1 rgba(35, 40, 3, 255));"));
        get_chuancai_button = new QPushButton(centralwidget);
        get_chuancai_button->setObjectName(QString::fromUtf8("get_chuancai_button"));
        get_chuancai_button->setGeometry(QRect(71, 218, 211, 60));
        get_chuancai_button->setMinimumSize(QSize(0, 60));
        QFont font3;
        font3.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font3.setPointSize(18);
        get_chuancai_button->setFont(font3);
        get_yuecai_button = new QPushButton(centralwidget);
        get_yuecai_button->setObjectName(QString::fromUtf8("get_yuecai_button"));
        get_yuecai_button->setGeometry(QRect(71, 151, 211, 60));
        get_yuecai_button->setMinimumSize(QSize(0, 60));
        get_yuecai_button->setFont(font3);
        get_gancai_button = new QPushButton(centralwidget);
        get_gancai_button->setObjectName(QString::fromUtf8("get_gancai_button"));
        get_gancai_button->setGeometry(QRect(71, 285, 211, 60));
        get_gancai_button->setMinimumSize(QSize(0, 60));
        get_gancai_button->setFont(font3);
        get_others_button = new QPushButton(centralwidget);
        get_others_button->setObjectName(QString::fromUtf8("get_others_button"));
        get_others_button->setGeometry(QRect(71, 352, 211, 60));
        get_others_button->setMinimumSize(QSize(0, 60));
        get_others_button->setFont(font3);
        second_ui->setCentralWidget(centralwidget);
        bk->raise();
        get_chuancai_button->raise();
        get_yuecai_button->raise();
        get_gancai_button->raise();
        get_others_button->raise();
        label->raise();
        listWidget->raise();
        pushButton_5->raise();
        menu_submit_btn->raise();
        menu_check_btn->raise();
        pay_money_btn->raise();
        reconnect_btn->raise();
        client_state->raise();
        time_label->raise();
        weather_label->raise();
        table_code_label->raise();
        menubar = new QMenuBar(second_ui);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1024, 26));
        second_ui->setMenuBar(menubar);
        statusbar = new QStatusBar(second_ui);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        second_ui->setStatusBar(statusbar);

        retranslateUi(second_ui);

        QMetaObject::connectSlotsByName(second_ui);
    } // setupUi

    void retranslateUi(QMainWindow *second_ui)
    {
        second_ui->setWindowTitle(QCoreApplication::translate("second_ui", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("second_ui", "\351\243\237\344\270\272\345\244\251\347\202\271\351\244\220\345\271\263\345\217\260", nullptr));
        pushButton_5->setText(QCoreApplication::translate("second_ui", "\351\200\200\345\207\272", nullptr));
        menu_submit_btn->setText(QCoreApplication::translate("second_ui", "\346\217\220\344\272\244\350\217\234\345\215\225", nullptr));
        menu_check_btn->setText(QCoreApplication::translate("second_ui", "\346\237\245\347\234\213\350\217\234\345\215\225", nullptr));
        pay_money_btn->setText(QCoreApplication::translate("second_ui", "\350\256\242\345\215\225\346\200\273\350\247\210", nullptr));
        reconnect_btn->setText(QCoreApplication::translate("second_ui", "\351\207\215\346\226\260\350\277\236\346\216\245", nullptr));
        client_state->setText(QString());
        time_label->setText(QCoreApplication::translate("second_ui", "00:00:00", nullptr));
        weather_label->setText(QCoreApplication::translate("second_ui", "\345\244\251\346\260\224\344\277\241\346\201\257", nullptr));
        table_code_label->setText(QCoreApplication::translate("second_ui", "\351\244\220\346\241\214\345\217\267\357\274\2320", nullptr));
        bk->setText(QString());
        get_chuancai_button->setText(QCoreApplication::translate("second_ui", "\345\267\235\350\217\234", nullptr));
        get_yuecai_button->setText(QCoreApplication::translate("second_ui", "\347\262\244\350\217\234", nullptr));
        get_gancai_button->setText(QCoreApplication::translate("second_ui", "\350\265\243\350\217\234", nullptr));
        get_others_button->setText(QCoreApplication::translate("second_ui", "\345\260\217\350\217\234\345\222\214\351\245\256\345\223\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class second_ui: public Ui_second_ui {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SECOND_UI_H
