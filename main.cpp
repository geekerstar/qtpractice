#include "geekwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    GeekWindow w;
    w.show();
    return a.exec();
}
