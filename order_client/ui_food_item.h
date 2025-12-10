/********************************************************************************
** Form generated from reading UI file 'food_item.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FOOD_ITEM_H
#define UI_FOOD_ITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_food_item
{
public:
    QGridLayout *gridLayout;
    QLabel *food_kind_label;
    QLabel *food_num_label;
    QLabel *food_pic_label;
    QLabel *food_price_label;
    QLabel *food_name_label;
    QPushButton *food_add_btn;
    QPushButton *food_cut_btn;

    void setupUi(QWidget *food_item)
    {
        if (food_item->objectName().isEmpty())
            food_item->setObjectName(QString::fromUtf8("food_item"));
        food_item->resize(611, 120);
        gridLayout = new QGridLayout(food_item);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        food_kind_label = new QLabel(food_item);
        food_kind_label->setObjectName(QString::fromUtf8("food_kind_label"));
        food_kind_label->setStyleSheet(QString::fromUtf8("background-color: rgb(85, 255, 127);"));
        food_kind_label->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(food_kind_label, 0, 2, 1, 1);

        food_num_label = new QLabel(food_item);
        food_num_label->setObjectName(QString::fromUtf8("food_num_label"));
        food_num_label->setStyleSheet(QString::fromUtf8("background-color: rgb(85, 255, 127);"));
        food_num_label->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(food_num_label, 1, 2, 1, 1);

        food_pic_label = new QLabel(food_item);
        food_pic_label->setObjectName(QString::fromUtf8("food_pic_label"));
        food_pic_label->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 0);"));
        food_pic_label->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(food_pic_label, 0, 0, 2, 1);

        food_price_label = new QLabel(food_item);
        food_price_label->setObjectName(QString::fromUtf8("food_price_label"));
        food_price_label->setStyleSheet(QString::fromUtf8("background-color: rgb(85, 255, 127);"));
        food_price_label->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(food_price_label, 1, 1, 1, 1);

        food_name_label = new QLabel(food_item);
        food_name_label->setObjectName(QString::fromUtf8("food_name_label"));
        food_name_label->setStyleSheet(QString::fromUtf8("background-color: rgb(85, 255, 127);"));
        food_name_label->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(food_name_label, 0, 1, 1, 1);

        food_add_btn = new QPushButton(food_item);
        food_add_btn->setObjectName(QString::fromUtf8("food_add_btn"));

        gridLayout->addWidget(food_add_btn, 0, 3, 1, 1);

        food_cut_btn = new QPushButton(food_item);
        food_cut_btn->setObjectName(QString::fromUtf8("food_cut_btn"));

        gridLayout->addWidget(food_cut_btn, 1, 3, 1, 1);


        retranslateUi(food_item);

        QMetaObject::connectSlotsByName(food_item);
    } // setupUi

    void retranslateUi(QWidget *food_item)
    {
        food_item->setWindowTitle(QCoreApplication::translate("food_item", "Form", nullptr));
        food_kind_label->setText(QCoreApplication::translate("food_item", "\350\217\234\347\261\273", nullptr));
        food_num_label->setText(QCoreApplication::translate("food_item", "\346\225\260\351\207\217", nullptr));
        food_pic_label->setText(QCoreApplication::translate("food_item", "\350\217\234\345\223\201\345\233\276\347\211\207", nullptr));
        food_price_label->setText(QCoreApplication::translate("food_item", "\345\215\225\344\273\267", nullptr));
        food_name_label->setText(QCoreApplication::translate("food_item", "\350\217\234\345\220\215", nullptr));
        food_add_btn->setText(QCoreApplication::translate("food_item", "+", nullptr));
        food_cut_btn->setText(QCoreApplication::translate("food_item", "-", nullptr));
    } // retranslateUi

};

namespace Ui {
    class food_item: public Ui_food_item {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FOOD_ITEM_H
