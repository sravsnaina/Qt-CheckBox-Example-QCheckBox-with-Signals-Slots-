#include "mainwindow.h"
#include "ui_mainwindow.h"
#include"QMessageBox"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->checkBox->setChecked(true); //making checked in code
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked() //checking using button
{
    if(ui->checkBox->isChecked())
    {
        QMessageBox::information(this,"Title","user likes coding");
    }
    else
    {
        QMessageBox::information(this,"Title","user doesn't like coding");
    }
}


void MainWindow::on_checkBox_stateChanged(int arg1) //at the time of clicking
{
    if(arg1)
    {
        QMessageBox::information(this,"Title","user likes coding");
    }
    else
    {
        QMessageBox::information(this,"Title","user doesn't like coding");
    }
}

