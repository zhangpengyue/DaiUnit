#ifndef SQLTABLE_H
#define SQLTABLE_H

#include <QWidget>

namespace Ui {
class SqlTable;
}

class SqlTable : public QWidget
{
    Q_OBJECT

public:
    explicit SqlTable(QWidget *parent = nullptr);
    ~SqlTable();

private:
    Ui::SqlTable *ui;
};

#endif // SQLTABLE_H
