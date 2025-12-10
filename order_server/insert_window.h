#ifndef INSERT_WINDOW_H
#define INSERT_WINDOW_H

#include <QMainWindow>
#include <QSqlTableModel>
#include <QSqlQuery>
#include <QDebug>

namespace Ui {
class insert_window;
}

class insert_window : public QMainWindow
{
    Q_OBJECT

public:
    explicit insert_window(QWidget *parent,QSqlTableModel &);
    ~insert_window();
    QSqlQuery * query;
    QSqlTableModel &
    sql_model;

private slots:
    void on_submit_btn_clicked();

    void on_cancle_btn_clicked();

private:
    Ui::insert_window *ui;
};

#endif // INSERT_WINDOW_H
