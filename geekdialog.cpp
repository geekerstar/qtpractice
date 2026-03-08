#include "geekdialog.h"
#include "ui_geekdialog.h"

GeekDialog::GeekDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::GeekDialog)
{
    ui->setupUi(this);
}

GeekDialog::~GeekDialog()
{
    delete ui;
}
