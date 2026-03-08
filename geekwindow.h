#ifndef GEEKWINDOW_H
#define GEEKWINDOW_H

#include <QMainWindow>
#include "girlfriend.h"
#include "me.h"

QT_BEGIN_NAMESPACE
namespace Ui { class GeekWindow; }
QT_END_NAMESPACE

class GeekWindow : public QMainWindow
{
    Q_OBJECT

public:
    GeekWindow(QWidget *parent = nullptr);
    ~GeekWindow();

    // 添加hungry的槽函数
    void hungrySlot();
    void eatSlot();

private slots:
    void on_moveBtn_clicked();

    void on_positionBtn_clicked();

    void on_geometryBtn_clicked();

    void on_modifyBth_clicked();

    void on_modelDig_clicked();

private:
    Ui::GeekWindow *ui;

    Me* m_me;
    GirlFriend* m_girl;
};
#endif // GEEKWINDOW_H
