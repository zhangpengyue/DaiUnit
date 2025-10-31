/********************************************************************************
** Form generated from reading UI file 'registuser.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTUSER_H
#define UI_REGISTUSER_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RegistUser
{
public:
    QVBoxLayout *verticalLayout_2;
    QWidget *widget_title;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lab_Ico;
    QLabel *lab_Title;
    QWidget *widget_menu;
    QHBoxLayout *horizontalLayout;
    QPushButton *BtnMenuClose;
    QWidget *widget;
    QGridLayout *gridLayout_2;
    QSpacerItem *verticalSpacer;
    QSpacerItem *verticalSpacer_2;
    QWidget *widget_4;
    QVBoxLayout *verticalLayout_5;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_3;
    QLabel *label_4;
    QWidget *widget_3;
    QLineEdit *PasswordLineEdit;
    QPushButton *RegistBtn;
    QLabel *label_icon;
    QLineEdit *PasswordLineEdit_2;
    QLineEdit *AccountLineEdit;
    QPushButton *RegistBtn_2;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QDialog *RegistUser)
    {
        if (RegistUser->objectName().isEmpty())
            RegistUser->setObjectName(QString::fromUtf8("RegistUser"));
        RegistUser->resize(550, 478);
        RegistUser->setStyleSheet(QString::fromUtf8("QDialog#w{\n"
"background-color: rgb(204, 238, 255);\n"
"background-color: rgba(238, 238, 255, 0.5);\n"
"}\n"
"\n"
"QLineEdit{\n"
"font: 9pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"background:#F2F9FF;\n"
"color:#6F6C6C;\n"
"padding:2px;\n"
"selection-background-color:#DAEFFF;\n"
"selection-color:#94989a;\n"
"border-radius:5px;\n"
"}\n"
"\n"
"\n"
""));
        verticalLayout_2 = new QVBoxLayout(RegistUser);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        widget_title = new QWidget(RegistUser);
        widget_title->setObjectName(QString::fromUtf8("widget_title"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(widget_title->sizePolicy().hasHeightForWidth());
        widget_title->setSizePolicy(sizePolicy);
        widget_title->setMinimumSize(QSize(0, 0));
        widget_title->setMaximumSize(QSize(16777215, 30));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(11);
        widget_title->setFont(font);
        widget_title->setStyleSheet(QString::fromUtf8("background-color: #abcdef;"));
        horizontalLayout_2 = new QHBoxLayout(widget_title);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        lab_Ico = new QLabel(widget_title);
        lab_Ico->setObjectName(QString::fromUtf8("lab_Ico"));
        QSizePolicy sizePolicy1(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(lab_Ico->sizePolicy().hasHeightForWidth());
        lab_Ico->setSizePolicy(sizePolicy1);
        lab_Ico->setMinimumSize(QSize(31, 0));
        lab_Ico->setPixmap(QPixmap(QString::fromUtf8("image/\344\270\273\351\241\265.png")));
        lab_Ico->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(lab_Ico);

        lab_Title = new QLabel(widget_title);
        lab_Title->setObjectName(QString::fromUtf8("lab_Title"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(lab_Title->sizePolicy().hasHeightForWidth());
        lab_Title->setSizePolicy(sizePolicy2);
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font1.setPointSize(10);
        font1.setBold(false);
        font1.setItalic(false);
        font1.setWeight(9);
        lab_Title->setFont(font1);
        lab_Title->setStyleSheet(QString::fromUtf8("font: 75 10pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:#386487;"));
        lab_Title->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        horizontalLayout_2->addWidget(lab_Title);

        widget_menu = new QWidget(widget_title);
        widget_menu->setObjectName(QString::fromUtf8("widget_menu"));
        sizePolicy1.setHeightForWidth(widget_menu->sizePolicy().hasHeightForWidth());
        widget_menu->setSizePolicy(sizePolicy1);
        horizontalLayout = new QHBoxLayout(widget_menu);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        BtnMenuClose = new QPushButton(widget_menu);
        BtnMenuClose->setObjectName(QString::fromUtf8("BtnMenuClose"));
        QSizePolicy sizePolicy3(QSizePolicy::Minimum, QSizePolicy::Expanding);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(BtnMenuClose->sizePolicy().hasHeightForWidth());
        BtnMenuClose->setSizePolicy(sizePolicy3);
        BtnMenuClose->setMinimumSize(QSize(40, 0));
        BtnMenuClose->setCursor(QCursor(Qt::ArrowCursor));
        BtnMenuClose->setFocusPolicy(Qt::NoFocus);
        BtnMenuClose->setStyleSheet(QString::fromUtf8("QPushButton:hover,QToolButton:presse{\n"
"background:#c0dcf2;\n"
"}\n"
"QPushButton{\n"
"border:none;\n"
"border-radius:0px;\n"
"}\n"
"\n"
""));
        QIcon icon;
        icon.addFile(QString::fromUtf8("image/\345\217\211.png"), QSize(), QIcon::Normal, QIcon::Off);
        icon.addFile(QString::fromUtf8("image/btn_close.png"), QSize(), QIcon::Active, QIcon::Off);
        BtnMenuClose->setIcon(icon);
        BtnMenuClose->setFlat(true);

        horizontalLayout->addWidget(BtnMenuClose);


        horizontalLayout_2->addWidget(widget_menu);


        verticalLayout_2->addWidget(widget_title);

        widget = new QWidget(RegistUser);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setStyleSheet(QString::fromUtf8("QWidget#widget{\n"
"border-image: url(:/image/timg.jpg);\n"
"}"));
        gridLayout_2 = new QGridLayout(widget);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        verticalSpacer = new QSpacerItem(20, 20, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer, 0, 2, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 30, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer_2, 2, 2, 1, 1);

        widget_4 = new QWidget(widget);
        widget_4->setObjectName(QString::fromUtf8("widget_4"));
        widget_4->setMinimumSize(QSize(400, 300));
        widget_4->setStyleSheet(QString::fromUtf8("QWidget#widget_4{\n"
"background-color: rgba(238, 238, 255, 0.6);\n"
"border-radius:10px;\n"
"}\n"
""));
        verticalLayout_5 = new QVBoxLayout(widget_4);
        verticalLayout_5->setSpacing(0);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        verticalLayout_5->setContentsMargins(0, 0, 0, 0);
        widget_2 = new QWidget(widget_4);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(50, 0));
        widget_2->setMaximumSize(QSize(16777215, 75));
        widget_2->setStyleSheet(QString::fromUtf8("color:#334455;"));
        verticalLayout_4 = new QVBoxLayout(widget_2);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 25, 0, 0);
        label_3 = new QLabel(widget_2);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        QSizePolicy sizePolicy4(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy4.setHorizontalStretch(0);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy4);
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(12);
        font2.setBold(true);
        font2.setWeight(75);
        label_3->setFont(font2);
        label_3->setAlignment(Qt::AlignBottom|Qt::AlignHCenter);

        verticalLayout_4->addWidget(label_3);

        label_4 = new QLabel(widget_2);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        sizePolicy4.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy4);
        QFont font3;
        font3.setFamily(QString::fromUtf8("Century Gothic"));
        font3.setBold(true);
        font3.setWeight(75);
        label_4->setFont(font3);
        label_4->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        verticalLayout_4->addWidget(label_4);


        verticalLayout_5->addWidget(widget_2);

        widget_3 = new QWidget(widget_4);
        widget_3->setObjectName(QString::fromUtf8("widget_3"));
        widget_3->setStyleSheet(QString::fromUtf8(""));
        PasswordLineEdit = new QLineEdit(widget_3);
        PasswordLineEdit->setObjectName(QString::fromUtf8("PasswordLineEdit"));
        PasswordLineEdit->setGeometry(QRect(110, 80, 171, 28));
        PasswordLineEdit->setMinimumSize(QSize(0, 28));
        PasswordLineEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        PasswordLineEdit->setEchoMode(QLineEdit::Password);
        RegistBtn = new QPushButton(widget_3);
        RegistBtn->setObjectName(QString::fromUtf8("RegistBtn"));
        RegistBtn->setGeometry(QRect(60, 160, 88, 31));
        RegistBtn->setMinimumSize(QSize(88, 28));
        QPalette palette;
        QBrush brush(QColor(146, 216, 239, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Button, brush);
        QBrush brush1(QColor(56, 100, 135, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::ButtonText, brush1);
        palette.setBrush(QPalette::Active, QPalette::Base, brush);
        palette.setBrush(QPalette::Active, QPalette::Window, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Button, brush);
        palette.setBrush(QPalette::Inactive, QPalette::ButtonText, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Window, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Button, brush);
        QBrush brush2(QColor(120, 120, 120, 255));
        brush2.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Disabled, QPalette::ButtonText, brush2);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Window, brush);
        RegistBtn->setPalette(palette);
        RegistBtn->setFont(font);
        RegistBtn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(146, 216, 239);\n"
"border-radius: 6px;\n"
"font: 11pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:none;\n"
"padding:4px 6px;\n"
"border-style: outset;\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background-color:#0973ab;\n"
"color:#fafafa;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background-color:#098dce;\n"
"border-style: inset;\n"
"}"));
        label_icon = new QLabel(widget_3);
        label_icon->setObjectName(QString::fromUtf8("label_icon"));
        label_icon->setGeometry(QRect(170, 10, 31, 31));
        label_icon->setMinimumSize(QSize(10, 10));
        PasswordLineEdit_2 = new QLineEdit(widget_3);
        PasswordLineEdit_2->setObjectName(QString::fromUtf8("PasswordLineEdit_2"));
        PasswordLineEdit_2->setGeometry(QRect(110, 120, 171, 28));
        PasswordLineEdit_2->setMinimumSize(QSize(0, 28));
        PasswordLineEdit_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        PasswordLineEdit_2->setEchoMode(QLineEdit::Password);
        AccountLineEdit = new QLineEdit(widget_3);
        AccountLineEdit->setObjectName(QString::fromUtf8("AccountLineEdit"));
        AccountLineEdit->setGeometry(QRect(110, 40, 171, 28));
        AccountLineEdit->setMinimumSize(QSize(0, 28));
        AccountLineEdit->setFocusPolicy(Qt::StrongFocus);
        AccountLineEdit->setContextMenuPolicy(Qt::DefaultContextMenu);
        AccountLineEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        AccountLineEdit->setEchoMode(QLineEdit::Normal);
        RegistBtn_2 = new QPushButton(widget_3);
        RegistBtn_2->setObjectName(QString::fromUtf8("RegistBtn_2"));
        RegistBtn_2->setGeometry(QRect(200, 160, 121, 31));
        RegistBtn_2->setMinimumSize(QSize(88, 28));
        QPalette palette1;
        palette1.setBrush(QPalette::Active, QPalette::Button, brush);
        palette1.setBrush(QPalette::Active, QPalette::ButtonText, brush1);
        palette1.setBrush(QPalette::Active, QPalette::Base, brush);
        palette1.setBrush(QPalette::Active, QPalette::Window, brush);
        palette1.setBrush(QPalette::Inactive, QPalette::Button, brush);
        palette1.setBrush(QPalette::Inactive, QPalette::ButtonText, brush1);
        palette1.setBrush(QPalette::Inactive, QPalette::Base, brush);
        palette1.setBrush(QPalette::Inactive, QPalette::Window, brush);
        palette1.setBrush(QPalette::Disabled, QPalette::Button, brush);
        palette1.setBrush(QPalette::Disabled, QPalette::ButtonText, brush2);
        palette1.setBrush(QPalette::Disabled, QPalette::Base, brush);
        palette1.setBrush(QPalette::Disabled, QPalette::Window, brush);
        RegistBtn_2->setPalette(palette1);
        RegistBtn_2->setFont(font);
        RegistBtn_2->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(146, 216, 239);\n"
"border-radius: 6px;\n"
"font: 11pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:none;\n"
"padding:4px 6px;\n"
"border-style: outset;\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background-color:#0973ab;\n"
"color:#fafafa;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background-color:#098dce;\n"
"border-style: inset;\n"
"}"));

        verticalLayout_5->addWidget(widget_3);


        gridLayout_2->addWidget(widget_4, 1, 1, 1, 2);

        horizontalSpacer = new QSpacerItem(30, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer, 1, 0, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(30, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_2, 1, 3, 1, 1);


        verticalLayout_2->addWidget(widget);

        verticalLayout_2->setStretch(0, 1);
        QWidget::setTabOrder(PasswordLineEdit, RegistBtn);

        retranslateUi(RegistUser);

        QMetaObject::connectSlotsByName(RegistUser);
    } // setupUi

    void retranslateUi(QDialog *RegistUser)
    {
        RegistUser->setWindowTitle(QCoreApplication::translate("RegistUser", "Form", nullptr));
        lab_Ico->setText(QString());
        lab_Title->setText(QCoreApplication::translate("RegistUser", "\350\257\267\347\231\273\345\275\225\345\220\216\344\275\277\347\224\250", nullptr));
#if QT_CONFIG(tooltip)
        BtnMenuClose->setToolTip(QCoreApplication::translate("RegistUser", "\345\205\263\351\227\255", nullptr));
#endif // QT_CONFIG(tooltip)
        BtnMenuClose->setText(QString());
        label_3->setText(QCoreApplication::translate("RegistUser", "\345\256\236\351\252\214\345\271\263\345\217\260\346\263\250\345\206\214", nullptr));
        label_4->setText(QCoreApplication::translate("RegistUser", "regist", nullptr));
        RegistBtn->setText(QCoreApplication::translate("RegistUser", "\346\263\250\345\206\214", nullptr));
        label_icon->setText(QString());
        RegistBtn_2->setText(QCoreApplication::translate("RegistUser", "\350\277\224\345\233\236\347\231\273\345\275\225\351\241\265\351\235\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RegistUser: public Ui_RegistUser {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTUSER_H
