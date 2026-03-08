#ifndef GEEKDIALOG_H
#define GEEKDIALOG_H

#include <QDialog>

namespace Ui {
class GeekDialog;
}

class GeekDialog : public QDialog
{
    Q_OBJECT

public:
    explicit GeekDialog(QWidget *parent = nullptr);
    ~GeekDialog();

private:
    Ui::GeekDialog *ui;
};

#endif // GEEKDIALOG_H
