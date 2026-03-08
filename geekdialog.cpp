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

void GeekDialog::on_acceptBtn_clicked()
{
    this->accept();
}

void GeekDialog::on_rejectBtn_clicked()
{
    this ->reject();
}

void GeekDialog::on_downBtn_clicked()
{
    this-> done(10);
}
