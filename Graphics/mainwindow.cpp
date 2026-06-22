#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "graphicsscene.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    GraphicsScene *scene = new GraphicsScene(this);

    scene->setSceneRect(0, 0, 2000, 2000);

    ui->graphicsView->setScene(scene);
}

MainWindow::~MainWindow()
{
    delete ui;
}
