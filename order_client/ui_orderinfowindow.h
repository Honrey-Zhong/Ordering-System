/********************************************************************************
** Form generated from reading UI file 'orderinfowindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ORDERINFOWINDOW_H
#define UI_ORDERINFOWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_OrderInfoWindow
{
public:
    QWidget *centralwidget;
    QListWidget *orderWidget;
    QPushButton *pushButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *OrderInfoWindow)
    {
        if (OrderInfoWindow->objectName().isEmpty())
            OrderInfoWindow->setObjectName(QString::fromUtf8("OrderInfoWindow"));
        OrderInfoWindow->resize(430, 519);
        centralwidget = new QWidget(OrderInfoWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        orderWidget = new QListWidget(centralwidget);
        orderWidget->setObjectName(QString::fromUtf8("orderWidget"));
        orderWidget->setGeometry(QRect(10, 0, 411, 421));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(300, 430, 93, 28));
        OrderInfoWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(OrderInfoWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 430, 26));
        OrderInfoWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(OrderInfoWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        OrderInfoWindow->setStatusBar(statusbar);

        retranslateUi(OrderInfoWindow);

        QMetaObject::connectSlotsByName(OrderInfoWindow);
    } // setupUi

    void retranslateUi(QMainWindow *OrderInfoWindow)
    {
        OrderInfoWindow->setWindowTitle(QCoreApplication::translate("OrderInfoWindow", "\350\256\242\345\215\225\344\277\241\346\201\257\347\252\227\345\217\243", nullptr));
        pushButton->setText(QCoreApplication::translate("OrderInfoWindow", "\347\241\256\350\256\244", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OrderInfoWindow: public Ui_OrderInfoWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ORDERINFOWINDOW_H
