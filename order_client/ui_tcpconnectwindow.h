/********************************************************************************
** Form generated from reading UI file 'tcpconnectwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TCPCONNECTWINDOW_H
#define UI_TCPCONNECTWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TcpConnectWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLabel *count_label;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *TcpConnectWindow)
    {
        if (TcpConnectWindow->objectName().isEmpty())
            TcpConnectWindow->setObjectName(QString::fromUtf8("TcpConnectWindow"));
        TcpConnectWindow->resize(350, 263);
        centralwidget = new QWidget(TcpConnectWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(90, 20, 161, 30));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(16);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(20, 110, 221, 31));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font1.setPointSize(12);
        label_2->setFont(font1);
        count_label = new QLabel(centralwidget);
        count_label->setObjectName(QString::fromUtf8("count_label"));
        count_label->setGeometry(QRect(260, 110, 72, 31));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(14);
        count_label->setFont(font2);
        count_label->setAlignment(Qt::AlignCenter);
        TcpConnectWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(TcpConnectWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 350, 26));
        TcpConnectWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(TcpConnectWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        TcpConnectWindow->setStatusBar(statusbar);

        retranslateUi(TcpConnectWindow);

        QMetaObject::connectSlotsByName(TcpConnectWindow);
    } // setupUi

    void retranslateUi(QMainWindow *TcpConnectWindow)
    {
        TcpConnectWindow->setWindowTitle(QCoreApplication::translate("TcpConnectWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("TcpConnectWindow", "\351\207\215\350\277\236\344\270\255", nullptr));
        label_2->setText(QCoreApplication::translate("TcpConnectWindow", "\345\256\242\346\210\267\347\253\257\346\255\243\345\234\250\351\207\215\350\277\236\344\270\255\342\200\246\342\200\246\342\200\246\342\200\246", nullptr));
        count_label->setText(QCoreApplication::translate("TcpConnectWindow", "0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TcpConnectWindow: public Ui_TcpConnectWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TCPCONNECTWINDOW_H
