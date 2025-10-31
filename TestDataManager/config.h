#ifndef CONFIG_H
#define CONFIG_H


/// 根据实际工程业务复杂程度，业务类型配置UI.FRMS
/// UI.FRM1
/// 是否使用停靠Widget
// #define FEATURE_UI_FRM_DOCKS

/// UI.FRM2
/// 是否使用GRAPHICVIEW, mainWindow.stackedWidget中加入一个graphiviewer
// #define FEATURE_UI_FRM_GRAPHICVIEW

/// UI.FRM3
/// 是否使用分裂器, mainWindow.stackedWidget 加入一个分裂器布局
// #define FEATURE_UI_FRM_SPLITTER

/// UI.FRM4
/// 是否加入一个空Widget, mainWindow.stackedWidget 加入一个空Widget
#define FEATURE_UI_FRM_WIDGET

/// 是否使用源生的主题
#define FEATURE_UI_THEME_USE_ORIGIN

/// 是否启用帮助页面用于展示帮助文件
#define FEATURE_UI_HELP

/// 是否启用登录页面
// #define FEATURE_UI_LOGIN

#ifndef QStr
#define QStr QStringLiteral
#endif



#endif // CONFIG_H
