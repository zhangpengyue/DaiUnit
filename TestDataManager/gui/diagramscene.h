#ifndef DIAGRAMSCENE_H
#define DIAGRAMSCENE_H

#include <QGraphicsScene>

QT_BEGIN_NAMESPACE
class QGraphicsSceneMouseEvent;
class QMenu;
class QPointF;
class QGraphicsLineItem;
class QFont;
class QGraphicsTextItem;
class QColor;
QT_END_NAMESPACE


struct ImageItem {
    QString title;
    QString image;
    qreal azi;
    qreal ele;
};


class DiagramScene : public QGraphicsScene
{
    Q_OBJECT
public:
    explicit DiagramScene(QObject *parent = 0);
    void render();

    bool isMovableMode() const;
    void setIsMovableMode(bool value);

public slots:
    void clearItems();
    void addItem(const ImageItem& item);
    void addMoveAbleItem(const ImageItem& item);
signals:
    void sigItemMoved(int index, double azi, double ele);
protected:
    void mousePressEvent(QGraphicsSceneMouseEvent *mouseEvent) override;
    void mouseMoveEvent(QGraphicsSceneMouseEvent *mouseEvent) override;
    void mouseReleaseEvent(QGraphicsSceneMouseEvent *mouseEvent) override;
private:
    void renderBase();
    void renderItems();
    void renderMoveableItems();
    void initTip();
    void updateTip(QPointF point);
    void updateMoveableItem(int curIndex, QPointF point);
    int cntCircle;
    int angleStep;
    QVector<ImageItem> items;
    QVector<ImageItem> moveableItems;
    QVector<QGraphicsEllipseItem*> moveableGraphicsItem;
    QVector<QGraphicsSimpleTextItem*> moveableTextItem;

    QGraphicsSimpleTextItem* tip;

    bool bMovableMode;
    int moveAbleItemWidth;
    int curSelItem;
};

#endif // DIAGRAMSCENE_H
