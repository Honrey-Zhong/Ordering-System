/********************************************************************************
** Form generated from reading UI file 'insert_window.ui'
**
** Created by: Qt User Interface Compiler version 5.12.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INSERT_WINDOW_H
#define UI_INSERT_WINDOW_H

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

class Ui_insert_window
{
public:
    QWidget *centralwidget;
    QLabel *label_2;
    QLineEdit *dish_name_line;
    QLineEdit *dish_num_line;
    QLabel *label_5;
    QLineEdit *dish_price_line;
    QLineEdit *dish_kind_line;
    QLabel *label;
    QLabel *label_4;
    QPushButton *cancle_btn;
    QLabel *label_3;
    QPushButton *submit_btn;
    QLabel *label_6;
    QLineEdit *dish_pic_line;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *insert_window)
    {
        if (insert_window->objectName().isEmpty())
            insert_window->setObjectName(QString::fromUtf8("insert_window"));
        insert_window->resize(501, 517);
        centralwidget = new QWidget(insert_window);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(90, 160, 72, 31));
        label_2->setAlignment(Qt::AlignCenter);
        dish_name_line = new QLineEdit(centralwidget);
        dish_name_line->setObjectName(QString::fromUtf8("dish_name_line"));
        dish_name_line->setGeometry(QRect(170, 160, 181, 31));
        dish_num_line = new QLineEdit(centralwidget);
        dish_num_line->setObjectName(QString::fromUtf8("dish_num_line"));
        dish_num_line->setGeometry(QRect(170, 260, 181, 31));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(90, 310, 71, 31));
        label_5->setAlignment(Qt::AlignCenter);
        dish_price_line = new QLineEdit(centralwidget);
        dish_price_line->setObjectName(QString::fromUtf8("dish_price_line"));
        dish_price_line->setGeometry(QRect(170, 310, 181, 31));
        dish_kind_line = new QLineEdit(centralwidget);
        dish_kind_line->setObjectName(QString::fromUtf8("dish_kind_line"));
        dish_kind_line->setGeometry(QRect(170, 210, 181, 31));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(50, 90, 398, 60));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(24);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(90, 260, 72, 31));
        label_4->setAlignment(Qt::AlignCenter);
        cancle_btn = new QPushButton(centralwidget);
        cancle_btn->setObjectName(QString::fromUtf8("cancle_btn"));
        cancle_btn->setGeometry(QRect(350, 420, 81, 28));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(90, 210, 72, 31));
        label_3->setAlignment(Qt::AlignCenter);
        submit_btn = new QPushButton(centralwidget);
        submit_btn->setObjectName(QString::fromUtf8("submit_btn"));
        submit_btn->setGeometry(QRect(90, 420, 81, 28));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(90, 360, 71, 31));
        label_6->setAlignment(Qt::AlignCenter);
        dish_pic_line = new QLineEdit(centralwidget);
        dish_pic_line->setObjectName(QString::fromUtf8("dish_pic_line"));
        dish_pic_line->setGeometry(QRect(170, 360, 181, 31));
        insert_window->setCentralWidget(centralwidget);
        menubar = new QMenuBar(insert_window);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 501, 26));
        insert_window->setMenuBar(menubar);
        statusbar = new QStatusBar(insert_window);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        insert_window->setStatusBar(statusbar);

        retranslateUi(insert_window);

        QMetaObject::connectSlotsByName(insert_window);
    } // setupUi

    void retranslateUi(QMainWindow *insert_window)
    {
        insert_window->setWindowTitle(QApplication::translate("insert_window", "MainWindow", nullptr));
        label_2->setText(QApplication::translate("insert_window", "\350\217\234\345\220\215", nullptr));
        label_5->setText(QApplication::translate("insert_window", "\345\215\225\344\273\267", nullptr));
        label->setText(QApplication::translate("insert_window", "\346\267\273\345\212\240\350\217\234\345\223\201", nullptr));
        label_4->setText(QApplication::translate("insert_window", "\346\225\260\351\207\217", nullptr));
        cancle_btn->setText(QApplication::translate("insert_window", "\345\217\226\346\266\210", nullptr));
        label_3->setText(QApplication::translate("insert_window", "\350\217\234\347\261\273", nullptr));
        submit_btn->setText(QApplication::translate("insert_window", "\346\217\220\344\272\244", nullptr));
        label_6->setText(QApplication::translate("insert_window", "\345\233\276\347\211\207", nullptr));
    } // retranslateUi

};

namespace Ui {
    class insert_window: public Ui_insert_window {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INSERT_WINDOW_H
