#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    double x = ui->dspinBox1->value();
    double y = ui->dspinBox2->value();
    bool inSquare = false;
    bool outsideCircle = false;
    qDebug() <<"Введите координаты:";
    if (x>=0 && x<=5 && y>=0 && y<=5)
    {
        inSquare = true;
    }
    if((y*y*x*x)>=16)
    {
        outsideCircle = true;
    }
    if (inSquare&&outsideCircle)
    {
        qDebug() <<"Точка принадлежит области";
    }
    else
    {
        qDebug() <<"Точка не принадлежит области";
    }
}



void MainWindow::on_pushButton_2_clicked()
{
    qDebug() <<"M = t^3+1";
    qDebug() <<"Введите t =";
    int t = ui->dt->value();
    qDebug() <<t;
    qDebug() << "Введите x =";
    int x = ui->dx->value();
    qDebug() <<x;
    int y = 0;
    int M = (t*t*t) +1;

    switch (M)
    {
        case 12:
            y = log(pow(x, 2.0));
            break;

        case 28:
            y = pow(x, 1.2);
            break;

        case 39:
            y = cos(pow(x, 2.0));
            break;

        case 84:
            y = cos(fabs(x));
            break;

        default:
            qDebug() <<"Нет формулы для M =" << M;
    }
        qDebug() <<"M =" <<M;
        qDebug() <<"y =" <<y;
}

