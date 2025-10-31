#include "maingraphicview.h"
#include "ui_maingraphicview.h"
#include <QDebug>

MainGraphicView::MainGraphicView(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MainGraphicView)
{
    ui->setupUi(this);
    scene = new DiagramScene(this);
    scene->setSceneRect(QRect(0, 0, 300, 300));
    ui->graphicsView->setScene(scene);

    connect(scene, SIGNAL(sigItemMoved(int,double,double)),
            this, SIGNAL(sigItemMoved(int,double,double)));
}

MainGraphicView::~MainGraphicView()
{
    delete ui;
}

void MainGraphicView::clearItems()
{
    scene->clearItems();
}

void MainGraphicView::addItem(const ImageItem &item)
{
    scene->addItem(item);
}

void MainGraphicView::addMoveableItem(const ImageItem &item)
{
    scene->addMoveAbleItem(item);
}

bool MainGraphicView::isMovableMode() const
{
    return scene->isMovableMode();
}

void MainGraphicView::setIsMovableMode(bool value)
{
    scene->setIsMovableMode(value);
}

void MainGraphicView::resizeEvent(QResizeEvent *event)
{
    qDebug() << Q_FUNC_INFO << geometry();
    QRect gv = ui->graphicsView->geometry();
    qDebug() << "gv:" << gv;
    QRect rc(0, 0, gv.width() - 5, gv.height() - 5);
    scene->setSceneRect(rc);
    QWidget::resizeEvent(event);
    scene->render();
}


int MainGraphicView::heightForWidth(int width)
{
    return width;
}
