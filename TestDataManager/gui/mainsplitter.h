#ifndef MAINSPLITTER_H
#define MAINSPLITTER_H

#include <QWidget>

namespace Ui {
class MainSplitter;
}

class MainSplitter : public QWidget
{
    Q_OBJECT

public:
    explicit MainSplitter(QWidget *parent = nullptr);
    ~MainSplitter();

private:
    Ui::MainSplitter *ui;
};

#endif // MAINSPLITTER_H
