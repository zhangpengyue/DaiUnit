#ifndef MAINGRAPHICVIEW_H
#define MAINGRAPHICVIEW_H

#include <QWidget>
#include <qevent.h>
#include "diagramscene.h"

namespace Ui {
class MainGraphicView;
}

class MainGraphicView : public QWidget
{
    Q_OBJECT

public:
    explicit MainGraphicView(QWidget *parent = nullptr);
    ~MainGraphicView();

    void clearItems();
    void addItem(const ImageItem& item);
    void addMoveableItem(const ImageItem& item);
    bool isMovableMode() const;
    void setIsMovableMode(bool value);
signals:
    void sigItemMoved(int index, double azi, double ele);
protected:
    virtual void resizeEvent(QResizeEvent*);
    virtual int heightForWidth(int width);

private:
    Ui::MainGraphicView *ui;
    DiagramScene* scene;
};

#endif // MAINGRAPHICVIEW_H
