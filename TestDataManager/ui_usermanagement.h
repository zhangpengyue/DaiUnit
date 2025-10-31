/********************************************************************************
** Form generated from reading UI file 'usermanagement.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USERMANAGEMENT_H
#define UI_USERMANAGEMENT_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_UserManagement
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *firstBtn;
    QToolButton *preBtn;
    QLabel *label;
    QWidget *widget_4;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_2;
    QLineEdit *lineEdit_2;
    QLabel *label_3;
    QPushButton *jumpBtn;
    QToolButton *nextBtn;
    QPushButton *lastBtn;
    QSpacerItem *horizontalSpacer_4;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QPushButton *appendBtn;
    QPushButton *deleteBtn;
    QPushButton *changeBtn;
    QSpacerItem *horizontalSpacer_2;
    QWidget *widget_3;
    QHBoxLayout *horizontalLayout_3;
    QLineEdit *lineEdit;
    QToolButton *queryBtn;
    QSpacerItem *horizontalSpacer;
    QTableView *userTable;

    void setupUi(QWidget *UserManagement)
    {
        if (UserManagement->objectName().isEmpty())
            UserManagement->setObjectName(QString::fromUtf8("UserManagement"));
        UserManagement->resize(1110, 661);
        UserManagement->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background:qlineargradient(spread:pad,x1:0,y1:0,x2:0,y2:1,stop:0 #0973ab,stop:1 #098dce);\n"
"border:1px solid #2AA7f7;\n"
"border-radius:5px;\n"
"padding:6px 10px;\n"
"border-style: outset;\n"
"color:#dee7fb;\n"
"font: 75 9pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background-color:#0973ab;\n"
"color:#fafafa;\n"
"}\n"
"\n"
"QPushButton:disabled{\n"
"color:#969696;\n"
"}\n"
"\n"
"QPushButton#firstBtn:disabled,QPushButton#lastBtn:disabled,QToolButton#preBtn:disabled,QToolButton#nextBtn:disabled{\n"
"background:#B4B4B4;\n"
"color:#969696;\n"
"border:none;\n"
"border-radius:5px;\n"
"\n"
"border-style: outset;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background-color:#098dce;\n"
"border-style: inset;\n"
"}\n"
"\n"
"QToolButton::menu-indicator{\n"
"	image:None;\n"
"}\n"
"\n"
"QToolButton#queryBtn{\n"
"border:0px solid #FF0000;\n"
"border-top-right-radius:5px;\n"
"border-bottom-right-radius:5px;\n"
"background:#cceeff;\n"
"}\n"
"\n"
"QPushButton#fir"
                        "stBtn,QPushButton#lastBtn, QToolButton#nextBtn,QToolButton#preBtn,QPushButton#jumpBtn{\n"
"border:0px solid #FF0000;\n"
"border-radius:5px;\n"
"background:#cceeff;\n"
"color:#386487;\n"
"}\n"
"\n"
"QPushButton#firstBtn:hover,QPushButton#lastBtn:hover,QToolButton:hover,QPushButton#jumpBtn:hover{\n"
"background:#ccddff;\n"
"}\n"
"\n"
"QPushButton#firstBtn:pressed,QPushButton#lastBtn:pressed,QToolButton:pressed,QPushButton#jumpBtn:pressed{\n"
"background:#cceeff;\n"
"}\n"
"\n"
"QLineEdit#lineEdit{\n"
"border:none;\n"
"background:#EAF7FF;\n"
"color:#386487;\n"
"padding:2px;\n"
"selection-background-color:#DAEFFF;\n"
"selection-color:#386487;\n"
"border-top-left-radius:5px;\n"
"border-bottom-left-radius:5px;\n"
"}\n"
"\n"
"QLabel#label{\n"
"border:none;\n"
"background:#EAF7FF;\n"
"color:#386487;\n"
"padding:2px;\n"
"selection-background-color:#DAEFFF;\n"
"selection-color:#386487;\n"
"border-radius:5px;\n"
"}\n"
"\n"
"QLabel#label_2{\n"
"border:none;\n"
"background:#EAF7FF;\n"
"color:#386487;\n"
"padding:2px;\n"
"se"
                        "lection-background-color:#DAEFFF;\n"
"selection-color:#386487;\n"
"border-top-left-radius:5px;\n"
"border-bottom-left-radius:5px;\n"
"}\n"
"\n"
"QLineEdit#lineEdit_2{\n"
"border:none;\n"
"background:#EAF7FF;\n"
"color:#386487;\n"
"padding:2px;\n"
"selection-background-color:#DAEFFF;\n"
"selection-color:#386487;\n"
"border:none;\n"
"}\n"
"\n"
"QLabel#label_3{\n"
"border:none;\n"
"background:#EAF7FF;\n"
"color:#386487;\n"
"padding:2px;\n"
"selection-background-color:#DAEFFF;\n"
"selection-color:#386487;\n"
"border-top-right-radius:5px;\n"
"border-bottom-right-radius:5px;\n"
"}\n"
"\n"
""));
        gridLayout = new QGridLayout(UserManagement);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setVerticalSpacing(9);
        gridLayout->setContentsMargins(5, 10, 5, 12);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(10);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);

        firstBtn = new QPushButton(UserManagement);
        firstBtn->setObjectName(QString::fromUtf8("firstBtn"));

        horizontalLayout_2->addWidget(firstBtn);

        preBtn = new QToolButton(UserManagement);
        preBtn->setObjectName(QString::fromUtf8("preBtn"));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(preBtn->sizePolicy().hasHeightForWidth());
        preBtn->setSizePolicy(sizePolicy);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/\344\270\212\344\270\200\351\241\265 .png"), QSize(), QIcon::Normal, QIcon::Off);
        preBtn->setIcon(icon);
        preBtn->setIconSize(QSize(40, 25));

        horizontalLayout_2->addWidget(preBtn);

        label = new QLabel(UserManagement);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setBold(true);
        font.setWeight(75);
        label->setFont(font);

        horizontalLayout_2->addWidget(label);

        widget_4 = new QWidget(UserManagement);
        widget_4->setObjectName(QString::fromUtf8("widget_4"));
        widget_4->setMaximumSize(QSize(80, 30));
        horizontalLayout_4 = new QHBoxLayout(widget_4);
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(widget_4);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMaximumSize(QSize(30, 16777215));
        label_2->setFont(font);
        label_2->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout_4->addWidget(label_2);

        lineEdit_2 = new QLineEdit(widget_4);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));
        lineEdit_2->setMaximumSize(QSize(40, 30));
        lineEdit_2->setFont(font);
        lineEdit_2->setAlignment(Qt::AlignCenter);

        horizontalLayout_4->addWidget(lineEdit_2);

        label_3 = new QLabel(widget_4);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMaximumSize(QSize(30, 16777215));
        label_3->setFont(font);

        horizontalLayout_4->addWidget(label_3);


        horizontalLayout_2->addWidget(widget_4);

        jumpBtn = new QPushButton(UserManagement);
        jumpBtn->setObjectName(QString::fromUtf8("jumpBtn"));

        horizontalLayout_2->addWidget(jumpBtn);

        nextBtn = new QToolButton(UserManagement);
        nextBtn->setObjectName(QString::fromUtf8("nextBtn"));
        sizePolicy.setHeightForWidth(nextBtn->sizePolicy().hasHeightForWidth());
        nextBtn->setSizePolicy(sizePolicy);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8("../../../../../appgeneral/res/image/\344\270\213\344\270\200\351\241\265 .png"), QSize(), QIcon::Normal, QIcon::Off);
        nextBtn->setIcon(icon1);
        nextBtn->setIconSize(QSize(40, 25));

        horizontalLayout_2->addWidget(nextBtn);

        lastBtn = new QPushButton(UserManagement);
        lastBtn->setObjectName(QString::fromUtf8("lastBtn"));

        horizontalLayout_2->addWidget(lastBtn);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);

        widget_2 = new QWidget(UserManagement);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        verticalLayout = new QVBoxLayout(widget_2);
        verticalLayout->setSpacing(5);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(widget_2);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMaximumSize(QSize(16777215, 40));
        widget->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setSpacing(3);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        appendBtn = new QPushButton(widget);
        appendBtn->setObjectName(QString::fromUtf8("appendBtn"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/image/btn_add.png"), QSize(), QIcon::Normal, QIcon::Off);
        appendBtn->setIcon(icon2);

        horizontalLayout->addWidget(appendBtn);

        deleteBtn = new QPushButton(widget);
        deleteBtn->setObjectName(QString::fromUtf8("deleteBtn"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/image/\345\210\240\351\231\244 (1).png"), QSize(), QIcon::Normal, QIcon::Off);
        deleteBtn->setIcon(icon3);

        horizontalLayout->addWidget(deleteBtn);

        changeBtn = new QPushButton(widget);
        changeBtn->setObjectName(QString::fromUtf8("changeBtn"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/image/\347\274\226\350\276\221\344\277\256\346\224\271.png"), QSize(), QIcon::Normal, QIcon::Off);
        changeBtn->setIcon(icon4);

        horizontalLayout->addWidget(changeBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        widget_3 = new QWidget(widget);
        widget_3->setObjectName(QString::fromUtf8("widget_3"));
        widget_3->setMinimumSize(QSize(250, 30));
        widget_3->setMaximumSize(QSize(250, 30));
        horizontalLayout_3 = new QHBoxLayout(widget_3);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        lineEdit = new QLineEdit(widget_3);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(lineEdit->sizePolicy().hasHeightForWidth());
        lineEdit->setSizePolicy(sizePolicy1);
        lineEdit->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_3->addWidget(lineEdit);

        queryBtn = new QToolButton(widget_3);
        queryBtn->setObjectName(QString::fromUtf8("queryBtn"));
        QSizePolicy sizePolicy2(QSizePolicy::Fixed, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(queryBtn->sizePolicy().hasHeightForWidth());
        queryBtn->setSizePolicy(sizePolicy2);
        queryBtn->setMinimumSize(QSize(38, 0));
        queryBtn->setStyleSheet(QString::fromUtf8(""));
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/image/btn_find.png"), QSize(), QIcon::Normal, QIcon::Off);
        queryBtn->setIcon(icon5);

        horizontalLayout_3->addWidget(queryBtn);


        horizontalLayout->addWidget(widget_3);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addWidget(widget);

        userTable = new QTableView(widget_2);
        userTable->setObjectName(QString::fromUtf8("userTable"));
        userTable->setAlternatingRowColors(true);
        userTable->setTextElideMode(Qt::ElideMiddle);
        userTable->setVerticalScrollMode(QAbstractItemView::ScrollPerItem);

        verticalLayout->addWidget(userTable);

        verticalLayout->setStretch(0, 1);
        verticalLayout->setStretch(1, 10);

        gridLayout->addWidget(widget_2, 0, 0, 1, 1);


        retranslateUi(UserManagement);

        QMetaObject::connectSlotsByName(UserManagement);
    } // setupUi

    void retranslateUi(QWidget *UserManagement)
    {
        UserManagement->setWindowTitle(QCoreApplication::translate("UserManagement", "Form", nullptr));
        firstBtn->setText(QCoreApplication::translate("UserManagement", "\351\246\226\351\241\265", nullptr));
        preBtn->setText(QCoreApplication::translate("UserManagement", "...", nullptr));
        label->setText(QCoreApplication::translate("UserManagement", "\345\205\2611\351\241\265", nullptr));
        label_2->setText(QCoreApplication::translate("UserManagement", "\347\254\254", nullptr));
        lineEdit_2->setText(QCoreApplication::translate("UserManagement", "1", nullptr));
        label_3->setText(QCoreApplication::translate("UserManagement", "\351\241\265", nullptr));
        jumpBtn->setText(QCoreApplication::translate("UserManagement", "\350\267\263\350\275\254", nullptr));
        nextBtn->setText(QCoreApplication::translate("UserManagement", "...", nullptr));
        lastBtn->setText(QCoreApplication::translate("UserManagement", "\346\234\253\351\241\265", nullptr));
        appendBtn->setText(QCoreApplication::translate("UserManagement", "\346\267\273\345\212\240", nullptr));
        deleteBtn->setText(QCoreApplication::translate("UserManagement", "\345\210\240\351\231\244", nullptr));
        changeBtn->setText(QCoreApplication::translate("UserManagement", "\344\277\256\346\224\271", nullptr));
        queryBtn->setText(QCoreApplication::translate("UserManagement", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class UserManagement: public Ui_UserManagement {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USERMANAGEMENT_H
