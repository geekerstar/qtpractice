#ifndef GEEKWINDOW_H
#define GEEKWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui { class GeekWindow; }
QT_END_NAMESPACE

class GeekWindow : public QMainWindow
{
    Q_OBJECT

public:
    GeekWindow(QWidget *parent = nullptr);
    ~GeekWindow();

private:
    Ui::GeekWindow *ui;
};
#endif // GEEKWINDOW_H
