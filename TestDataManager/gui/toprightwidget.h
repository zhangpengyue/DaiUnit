#ifndef TOPRIGHTWIDGET_H
#define TOPRIGHTWIDGET_H

#include <QWidget>

namespace Ui {
class TopRightWidget;
}

class TopRightWidget : public QWidget
{
    Q_OBJECT

public:
    explicit TopRightWidget(QWidget *parent = nullptr);
    ~TopRightWidget();

private:
    Ui::TopRightWidget *ui;
};

#endif // TOPRIGHTWIDGET_H
