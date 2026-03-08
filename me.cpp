#include "me.h"
#include <QDebug>

Me::Me(QObject *parent) : QObject(parent)
{

}

void Me::eat()
{
    qDebug() << "吃饭----";
}

void Me::eat(QString msg)
{
    qDebug() << "去吃：" << msg;
}
