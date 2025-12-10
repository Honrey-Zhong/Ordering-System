#ifndef ORDERINFOWINDOW_H
#define ORDERINFOWINDOW_H

#include <QMainWindow>
#include <QListWidget>

namespace Ui {
class OrderInfoWindow;
}

class OrderInfoWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit OrderInfoWindow(QWidget *parent = nullptr);
    ~OrderInfoWindow();

    void listWidget_clear();
    void listWidget_add(QString data);

private slots:
    void on_pushButton_clicked();

private:
    Ui::OrderInfoWindow *ui;
};

#endif // ORDERINFOWINDOW_H
