#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowTitle("Alarm App");
    this->resize(400,300);
    centralWidget = new QWidget();
    this->setCentralWidget(centralWidget);

    mainLayout = new QVBoxLayout(centralWidget);


}

MainWindow::~MainWindow()
{
    delete ui;
}
