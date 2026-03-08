#include "geekwindow.h"
#include "ui_geekwindow.h"
#include "testwidget.h"
#include "testdialog.h"
#include "subwindow.h"
#include <QDebug>
#include <QTimer>
#include <QTime>
#include "geekdialog.h"

GeekWindow::GeekWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::GeekWindow)
{
    ui->setupUi(this);

    qDebug() << "dasdasda *" << 10000;

    connect(ui -> closeBtn, &QPushButton::clicked,this,&GeekWindow::close);


    m_me =new Me;
    m_girl = new GirlFriend;

    void (GirlFriend::*girl1)() = &GirlFriend::hungry;
    void (GirlFriend::*girl2)(QString) = &GirlFriend::hungry;
    void (Me::*myPoint)(QString)=&Me::eat;
    connect(m_girl,girl2,m_me,myPoint);

    connect(ui->hungry,&QPushButton::clicked,this,&GeekWindow::hungrySlot);
     connect(ui->hungry,&QPushButton::clicked,this,&GeekWindow::eatSlot);

     // 链接使用匿名函数
     connect(ui->hungry,&QPushButton::clicked,this,[=](){
         // 发射自定义信号
         m_girl -> hungry();
         m_girl -> hungry("匿名函数");
     });



     // 使用QT4链接
    // connect(m_girl,SIGNAL(hungry(QString)),m_me,SLOT(eat(QString)));

     // 修改窗口和图标
     connect(this,&GeekWindow::windowTitleChanged,this,[=](const QString &title){
         qDebug() << "新的标题：" << title;
     });

     setContextMenuPolicy(Qt::CustomContextMenu);
     connect(this,&GeekWindow::customContextMenuRequested,this,[=](const QPoint &pos){
         QMenu menu;
         menu.addAction("AAA");
          menu.addAction("BBB");
           menu.addAction("CCC");
           menu.exec(QCursor::pos());
     });

    // 构造函数初始化
    // 创建窗口对象，没有指定父对象
//#if 0
//    TestWidget* w = new TestWidget;
//    w->show();
//# else
//    TestWidget* w = new TestWidget(this);
//# endif

//#if 0
//   // 非模态
//    TestDialog* dlg = new TestDialog(this);
//    dlg -> show();
//#else
//    // 模态
//     TestDialog* dlg = new TestDialog(this);
//     dlg -> exec();
//#endif

    // 创建一个按钮作为当前控件的子控件

//    this->move(100,100);
//    QPushButton* btnA = new QPushButton(this);
//    btnA -> move(10,10);
//    btnA -> setFixedSize(200,200);

//    QPushButton* btnB = new QPushButton(btnA);
//    btnB -> move(10,10);
//    btnB -> setFixedSize(100,100);

//    QPushButton* btnC = new QPushButton(btnB);
//    btnC -> move(10,10);
//    btnC -> setFixedSize(50,50);

//    SubWindow* sub = new SubWindow(this);
//    // 非模态显示
//    sub->show();

     // 匿名函数定义
     [](){
         qDebug() << "这是一个匿名函数";
     };

     [](){
         qDebug() << "这是一个匿名函数1";
     }();

     // 调用匿名函数
     int a=100,b=200,c=300;
     [&](){
         qDebug() << "引用的方式传递数据：";
          qDebug() << "a+1:" << a+1 << ",b+c=" << b+c;
     }();

     // 值拷贝的方式使用外部数据
     [=](int m,int n)mutable{
         qDebug() << " 拷贝的方式传递数据：";
          qDebug() << "a+1:" << a+1 << ",b+c=" << b+c;
           qDebug() << "m+1:" << m+1 << ",m+n=" << m+n;
     }(1,2);


     // 定时器
     QTimer* timer = new QTimer(this);
     timer -> setTimerType(Qt::PreciseTimer);
     connect(ui->loopBtn,&QPushButton::clicked,this,[=](){
        // 启动定时器
       if(timer -> isActive()){
           timer->stop();
           ui -> loopBtn->setText("开始");
       }else{
           ui-> loopBtn->setText("关闭");
           timer->start(1000);
       }
     });

     connect(timer,&QTimer::timeout,this,[=](){
         QTime tm = QTime::currentTime();
         QString tmStr = tm.toString("hh:mm:ss.zzz");

        ui -> curTime -> setText(tmStr);
     });
}

GeekWindow::~GeekWindow()
{
    delete ui;
}

void GeekWindow::hungrySlot()
{
    // 发射自定义信号
    emit m_girl-> hungry();

    m_girl-> hungry("意大利面");
}

void GeekWindow::eatSlot()
{
    qDebug() << "正在吃";
}


void GeekWindow::on_moveBtn_clicked()
{
    QRect rect = this -> frameGeometry();
    move(rect.topLeft() + QPoint(10,20));
}

void GeekWindow::on_positionBtn_clicked()
{
    QRect rect = this -> frameGeometry();
    qDebug() << "左上角："<< rect.topLeft()
             << "右上角："<< rect.topRight()
             << "左下角："<< rect.bottomLeft()
             <<"右下角："<< rect.bottomRight()
            << "宽度："<< rect.width()
            << "高度："<< rect.height();
}

void GeekWindow::on_geometryBtn_clicked()
{
    int x = 100 + rand() %500;
    int y = 100 + rand() %500;
    int width = this -> width() + 10;
    int height = this -> height() + 10;
    setGeometry(x,y,width,height);
}

void GeekWindow::on_modifyBth_clicked()
{
    setWindowTitle("你好");

}

void GeekWindow::on_modelDig_clicked()
{
    GeekDialog dlg;

    connect(&dlg,&GeekDialog::finished,this,[=](int res){
        qDebug() << "result：" << res;
    });
    connect(&dlg,&GeekDialog::accepted,this,[=](){
        qDebug() << "接受信号发射了";
    });
    connect(&dlg,&GeekDialog::rejected,this,[=](){
        qDebug() << "拒绝信号发射了";
    });


    int ret = dlg.exec();
    if(ret == QDialog::Accepted){
        qDebug() << "按了接受按钮";
    } else if(ret == QDialog::Rejected){
        qDebug() << "按了拒绝按钮";
    } else {
        qDebug() << "按了确定按钮";
    }
}
