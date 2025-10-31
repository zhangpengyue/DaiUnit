#ifndef THEME_ORIGIN_H
#define THEME_ORIGIN_H

#include <QObject>
#include <QtPlugin>
#include "themeinterface.h"

//! [0]
class ThemeOrigin : public QObject, public ThemeInterface
{

public:
    virtual QString name();
    virtual QString stylesheet();
    virtual void clearResource();
    virtual void initResource();
};
//! [0]

#endif
