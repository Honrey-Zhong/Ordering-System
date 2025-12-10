#include "myserver.h"
#include "database.h"
#include <QApplication>
#include <QPushButton>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MyServer w;
    w.show();
    return a.exec();
}
