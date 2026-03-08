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

private slots:
    void on_acceptBtn_clicked();

    void on_rejectBtn_clicked();

    void on_downBtn_clicked();

private:
    Ui::GeekDialog *ui;
};

#endif // GEEKDIALOG_H
