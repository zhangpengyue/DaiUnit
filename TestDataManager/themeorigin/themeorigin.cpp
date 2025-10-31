
#include <QtWidgets>

#include "themeorigin.h"

//! [0]

QString ThemeOrigin::name()
{
    return "origin";
}

QString ThemeOrigin::stylesheet()
{
    return "";
}

void ThemeOrigin::clearResource()
{
    Q_CLEANUP_RESOURCE(default);
}

void ThemeOrigin::initResource()
{
    Q_INIT_RESOURCE(default);
}

//! [0]
