#include "diagramscene.h"

#include <QTextCursor>
#include <QGraphicsSceneMouseEvent>
#include <QDebug>
#include <QGraphicsTextItem>

#define PI (3.1415926535898)

DiagramScene::DiagramScene(QObject *parent)
    : QGraphicsScene(parent)
{
    setBackgroundBrush(QBrush(Qt::black));

    cntCircle = 3;
    angleStep = 30;
    bMovableMode = false;
    curSelItem = -1;
    moveAbleItemWidth = 50;
    render();
}

void DiagramScene::mousePressEvent(QGraphicsSceneMouseEvent *mouseEvent)
{
    if (mouseEvent->button() == Qt::LeftButton) {
        QPointF point = mouseEvent->buttonDownScenePos(Qt::LeftButton);
        updateTip(point);


        curSelItem = -1;

        if (isMovableMode()) {
            for (int i = 0; i < moveableGraphicsItem.size(); i++) {
                QRectF rect = moveableGraphicsItem[i]->rect();
                QPointF pos = moveableGraphicsItem[i]->pos();

                qDebug() << "rect " << rect << " point " << point;
                QRectF myRect(pos.x(), pos.y(), rect.width(), rect.height());
                qDebug() << "myRect " << myRect << " point " << point;

                if (myRect.contains(point)) {
                    curSelItem = i;
                    break;
                }

            }
        }

        qDebug() << Q_FUNC_INFO << "curSelItem " << curSelItem;
    }

    QGraphicsScene::mousePressEvent(mouseEvent);
}

void DiagramScene::mouseMoveEvent(QGraphicsSceneMouseEvent *mouseEvent)
{
    if ((mouseEvent->buttons() & Qt::LeftButton) != 0) {
        QPointF point = mouseEvent->scenePos();
        updateTip(point);
        updateMoveableItem(curSelItem, point);
    }
    QGraphicsScene::mouseMoveEvent(mouseEvent);
}

void DiagramScene::mouseReleaseEvent(QGraphicsSceneMouseEvent *mouseEvent)
{
    tip->setText("");
    if (curSelItem >= 0) {
        QPointF point = mouseEvent->scenePos();
        updateMoveableItem(curSelItem, point);
        curSelItem = -1;
    }
    QGraphicsScene::mouseReleaseEvent(mouseEvent);
}

void DiagramScene::renderBase()
{
    qreal width = this->width();
    qreal height = this->height();

    qreal hCenter = width / 2.f;
    qreal vCenter = height / 2.f;

    qreal d = width > height ? height : width;
    d -= 60;
    qreal radias = d / 2.f;

    qDebug() << Q_FUNC_INFO << " width " << width
             << " height " <<  height << "radias " << radias;
    for (int i = 0; i <= cntCircle; i++) {
        QPen pen(Qt::white);
        if (i != cntCircle) {
            pen.setStyle(Qt::DashDotDotLine);
            pen.setWidthF(0.2);
        } else {
            pen.setWidthF(0.6);
        }
        addEllipse(hCenter - radias * i / cntCircle, vCenter - radias * i / cntCircle,
                   d * i / cntCircle, d * i / cntCircle, pen);
        if (i == 0)
            continue;

        QGraphicsSimpleTextItem* pTextItem = addSimpleText(QString::number((cntCircle - i) * 90 / cntCircle));
        pTextItem->setPen(QPen(Qt::white));
        QFont font;
        font.setFamily("Microsoft YaHei UI Light");
        font.setPixelSize(15);
        font.setBold(true);
        pTextItem->setFont(font);
        pTextItem->setPos(hCenter + 5, vCenter - i* radias / cntCircle + 5);
    }

    for (int i = 0; i < 360 / angleStep; i++ ) {
        QPen pen(Qt::white);
        pen.setWidthF(0.2);
        addLine(hCenter, vCenter,
                hCenter + radias * cos(i * angleStep * PI / 180.f),
                vCenter + radias * sin(i * angleStep * PI / 180.f), pen);

        int angle = angleStep * i + 90;
        angle = angle >= 360 ? angle - 360 : angle;
        QGraphicsSimpleTextItem* pTextItem = addSimpleText(QString::number(angle));
        pTextItem->setPen(QPen(Qt::white));
        QFont font;
        font.setFamily("Microsoft YaHei UI Light");
        font.setPixelSize(15);
        font.setBold(true);
        font.setItalic(false);
        pTextItem->setFont(font);
        qreal xshift = (radias + 20) * cos(i * angleStep * PI / 180.f);
        xshift = xshift > hCenter ? xshift + pTextItem->boundingRect().width() / 2
                                  : xshift - pTextItem->boundingRect().width() / 2;

        qreal yshift = (radias + 20) * sin(i * angleStep * PI / 180.f);
        yshift = yshift > vCenter ? yshift + pTextItem->boundingRect().height() / 2
                                  : yshift - pTextItem->boundingRect().height() / 2;
        pTextItem->setPos(hCenter + xshift, vCenter + yshift);
    }
}

void DiagramScene::renderItems()
{
    qreal width = this->width();
    qreal height = this->height();

    qreal hCenter = width / 2.f;
    qreal vCenter = height / 2.f;

    qreal d = width > height ? height : width;
    d -= 60;
    qreal radias = d / 2.f;

    for (int i = 0; i < items.size(); i++) {
        QGraphicsPixmapItem* item = addPixmap(QPixmap(items[i].image));
        qreal xshift = radias * ((90 - items[i].ele) / 90.f) * cos((items[i].azi - 90) * PI / 180.f);
        qreal yshift = radias * ((90 - items[i].ele) / 90.f) * sin((items[i].azi - 90) * PI / 180.f);
        QRectF bondRect = item->boundingRect();
        item->setPos(hCenter + xshift - bondRect.width() / 2,
                     vCenter + yshift - bondRect.height() / 2);

        QGraphicsSimpleTextItem* pTextItem = addSimpleText(items[i].title);
        pTextItem->setPen(QPen(Qt::yellow));
        QFont font;
        font.setPixelSize(15);
        font.setFamily("Microsoft YaHei UI Light");
        font.setBold(true);
        pTextItem->setFont(font);
        QRectF textBondRect = pTextItem->boundingRect();
        pTextItem->setPos(hCenter + xshift - textBondRect.width() / 2,
                          vCenter + yshift - textBondRect.height() / 2 + bondRect.height() - 5);
    }
}

void DiagramScene::renderMoveableItems()
{
    qreal width = this->width();
    qreal height = this->height();

    qreal hCenter = width / 2.f;
    qreal vCenter = height / 2.f;

    qreal d = width > height ? height : width;
    d -= 60;
    qreal radias = d / 2.f;

    moveableGraphicsItem.clear();
    moveableTextItem.clear();

    for (int i = 0; i < moveableItems.size(); i++) {
        QGraphicsEllipseItem* item = addEllipse(QRectF(0, 0, moveAbleItemWidth, moveAbleItemWidth),
                                                QPen(Qt::green), QBrush(Qt::green));

        qreal xshift = radias * ((90 - moveableItems[i].ele) / 90.f) * cos((moveableItems[i].azi - 90) * PI / 180.f);
        qreal yshift = radias * ((90 - moveableItems[i].ele) / 90.f) * sin((moveableItems[i].azi - 90) * PI / 180.f);
        QRectF bondRect = item->boundingRect();
        item->setPos(hCenter + xshift - bondRect.width() / 2,
                     vCenter + yshift - bondRect.height() / 2);
        moveableGraphicsItem.push_back(item);

        QGraphicsSimpleTextItem* pTextItem = addSimpleText(moveableItems[i].title);
        pTextItem->setPen(QPen(Qt::red));
        QFont font;
        font.setPixelSize(15);
        font.setFamily("Microsoft YaHei UI Light");
        font.setBold(true);
        pTextItem->setFont(font);
        QRectF textBondRect = pTextItem->boundingRect();
        pTextItem->setPos(hCenter + xshift - textBondRect.width() / 2,
                          vCenter + yshift - textBondRect.height() / 2);
        moveableTextItem.push_back(pTextItem);
    }
}

void DiagramScene::initTip()
{
    tip = addSimpleText("");
    tip->setPen(QPen(Qt::yellow));
    QFont font;
    font.setFamily("Microsoft YaHei UI Light");
    font.setPixelSize(16);
    tip->setFont(font);
}

void DiagramScene::updateTip(QPointF point)
{
    tip->setPos(point + QPointF(20, -10));
    QString strtip = QStringLiteral("方位[%1],俯仰[%2]");

    qreal width = this->width();
    qreal height = this->height();

    qreal hCenter = width / 2.f;
    qreal vCenter = height / 2.f;

    qreal d = width > height ? height : width;
    d -= 60;
    qreal radias = d / 2.f;
    qreal xshift = point.x() - hCenter;
    qreal yshift = point.y() - vCenter;

    qreal ele;
    qreal r = sqrt(xshift * xshift + yshift * yshift);
    if (r <= radias)
        ele = (1 -  r / radias) * 90;
    else
        return;

    qreal azi = atan2(yshift, xshift) * 180 / PI;
    azi += 90;
    if (azi <= 0)
        azi = 360 + azi;
    strtip = strtip.arg((int)azi).arg((int)ele);
    tip->setText(strtip);
}

void DiagramScene::updateMoveableItem(int curSelItem, QPointF point)
{
    if (curSelItem < 0)
        return;
    if (curSelItem >= moveableGraphicsItem.size())
        return;

    qreal width = this->width();
    qreal height = this->height();

    qreal hCenter = width / 2.f;
    qreal vCenter = height / 2.f;

    qreal d = width > height ? height : width;
    d -= 60;
    qreal radias = d / 2.f;
    qreal xshift = point.x() - hCenter;
    qreal yshift = point.y() - vCenter;

    qreal ele;
    qreal r = sqrt(xshift * xshift + yshift * yshift);
    if (r <= radias)
        ele = (1 -  r / radias) * 90;
    else
        return;

    qreal azi = atan2(yshift, xshift) * 180 / PI;
    azi += 90;
    if (azi <= 0)
        azi = 360 + azi;

    moveableItems[curSelItem].azi = azi;
    moveableItems[curSelItem].ele = ele;

    moveableGraphicsItem.at(curSelItem)->setPos(point
         - QPoint(moveAbleItemWidth / 2, moveAbleItemWidth / 2));
    QRectF textBondRect = moveableTextItem[curSelItem]->boundingRect();
    moveableTextItem[curSelItem]->setPos(point.x() - textBondRect.width() / 2,
                              point.y() - textBondRect.height() / 2);

    emit sigItemMoved(curSelItem, azi, ele);
}

bool DiagramScene::isMovableMode() const
{
    return bMovableMode;
}

void DiagramScene::setIsMovableMode(bool value)
{
    bMovableMode = value;
    render();
}

void DiagramScene::render()
{
    this->clear();

    initTip();
    renderBase();
    if (isMovableMode())
        renderMoveableItems();
    else
        renderItems();
}

void DiagramScene::clearItems()
{
    items.clear();
    moveableItems.clear();
    moveableGraphicsItem.clear();
    render();
}

void DiagramScene::addItem(const ImageItem &item)
{
    items.push_back(item);
    render();
}

void DiagramScene::addMoveAbleItem(const ImageItem &item)
{
    moveableItems.push_back(item);
    render();
}

