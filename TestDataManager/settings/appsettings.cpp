#include "appsettings.h"
#include <QColor>
#include "settingswidget.h"
#include "mysetting.h"

class XXXValidator: public SettingsItemValidator
{
public:
    virtual bool validate(QString key, QVariant var)
    {
        static int i = 0;
        i++;

        if (i % 6 == 0)
            return false;
        return true;
    }

    virtual QString help(QString key, QVariant var)
    {
        return "aaaasddddddd";
    }
};




SETTING_BEGIN(AppSettings);
// TODO: 删除无用项
//SETTING_ITEM_BASE(CONF_TEST, "test", "", SettingString, "1");
SETTING_ITEM_BASE(CONF_BOOL_TEST, "AAA", false, SettingBool, "2");

SETTING_ITEM_BASE(CONF_IP_TEST, "IPv4", "255.168.111.0", SettingIP, "IP");
SETTING_ITEM_BASE(CONF_IPGRP_TEST, "IPv4GRP", "224.168.111.0", SettingIPGrp, "IPGrp");

SETTING_ITEM_BASE(CONF_INT_TEST, "INT32", 123, SettingINT32, "");
SETTING_ITEM_FULL(CONF_SHORT_TEST, "INT16", -3, SettingINT16, "", -10, 10,
                  ATTR_BEGIN ATTR_NUM_SINGLESTEP_SEP "2");
SETTING_ITEM_FULL(CONF_USHORT_TEST, "UINT16", 0, SettingUINT16, "", 0, 10, "");
SETTING_ITEM_BASE(CONF_DOUBLE_TEST, "FLOAT64", 2312412, SettingFloat64, "");

SETTING_ITEM_FULL(CONF_UINT_TEST, "UINT32", 1112, SettingUINT32,
                  QStr("这是一个测试的UINT类型"), 1000, 2000,
                  ATTR_BEGIN ATTR_NUM_DECIMALS_SEP "6"
                  ATTR_NUM_SINGLESTEP_SEP "12"
                 );

SETTING_ITEM_BASE(CONF_COLOR_TEST, "COLOR0", QColor(255, 220, 200, 100), SettingColor, "");
SETTING_ITEM_BASE(CONF_COLOR_TEST1, "COLOR1", "#AABBCCDD", SettingColor, "");
SETTING_ITEM_BASE(CONF_PATH_TEST, "PATH", "d:/", SettingPath, "");
SETTING_ITEM_BASE(CONF_COM_TEST, "COM", "COM12", SettingCOM, "");

SETTING_ITEM_FULL(CONF_STRING, "COM", QStr("哈哈AAA"), SettingString, "1",  "", "",
                  ATTR_BEGIN ATTR_STR_PLACEHOLDERTEXT_SEP "123123123123"
                  ATTR_STR_READONLY_SEP     "false"
                  ATTR_STR_MAXLENGTH_SEP    "20"
                  ATTR_STR_COMPLETER_SEP    "127.0.0.1" SEP QStr("世界") SEP QStr("大大") SEP "aasdf"
                 );

SETTING_ITEM_FULL(CONF_ENUMSTR, "ENUMSTR", QStr("哈哈AAA"), SettingEnum,
                  QStr("这是一个枚举字符串"),
                  "", "",
                  ATTR_BEGIN ATTR_ENUM_ENUMNAMES_SEP QStr("哈哈AAA") SEP QStr("哈哈BBB") SEP QStr("哈哈CCC")
                  ATTR_ENUM_OUTPUTTYPE_SEP ATTR_ENUM_OUTPUTTYPE_STR
                 );

SETTING_ITEM_FULL(CONF_ENUMINT, "ENUMINT", QStr("aaAAA"), SettingEnum, QStr("这是一个枚举"),
                  "", "",
                  ATTR_BEGIN ATTR_ENUM_ENUMNAMES_SEP QStr("aaAAA") SEP QStr("啊啊BBB") SEP QStr("啊哈CCC")
                  ATTR_ENUM_OUTPUTTYPE_SEP ATTR_ENUM_OUTPUTTYPE_INT
                 );

SETTING_ITEM_VALIDATOR(CONF_ENUMINT, XXXValidator);

SETTING_ITEM_BASE(CONF_SYS_UPDATE, QStr("自动升级"), true, SettingBool,
                  QStringLiteral("自动更新软件包"));

SETTING_GROUP(CONF_GRP_SYS, QStringLiteral("系统设置"), QStringLiteral(""),
              ":/icons/setting.png", 1);

SETTING_GROUP(CONF_GRP_TEST, QStringLiteral("测试"), QStringLiteral(""),
              ":/icons/test.png", -1);

SETTING_GROUP(CONF_GRP_LOG, QStringLiteral("日志"), QStringLiteral("设置日志选项"),
              ":/icons/logsetting.png", 100);

SETTING_GROUP_SELFDEF(CONF_GRP_MYSETTING, QStringLiteral("自定义设置"),
                      QStringLiteral("这是一个自定义的设置页面"),
                      ":/icons/user.png", 100, MySetting);

// TODO: 增加配置项
SETTING_END(AppSettings);
