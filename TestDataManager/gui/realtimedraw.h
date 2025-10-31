#ifndef REALTIMEDRAW_H
#define REALTIMEDRAW_H

#include <QWidget>
#include "protocol_selector.h"

namespace Ui {
class RealTimeDraw;
}

class RealTimeDraw : public QWidget
{
    Q_OBJECT

public:
    explicit RealTimeDraw(QWidget *parent = nullptr);
    ~RealTimeDraw();

private:
    Ui::RealTimeDraw *ui;
};

#endif // REALTIMEDRAW_H
