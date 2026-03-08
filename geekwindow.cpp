#include "geekwindow.h"
#include "ui_geekwindow.h"

GeekWindow::GeekWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::GeekWindow)
{
    ui->setupUi(this);
}

GeekWindow::~GeekWindow()
{
    delete ui;
}

