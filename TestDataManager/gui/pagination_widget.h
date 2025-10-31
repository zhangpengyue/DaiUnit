#ifndef PAGINATION_WIDGET_H
#define PAGINATION_WIDGET_H

#include <QWidget>
#include <QSpinBox>
#include <QPushButton>
#include <QLabel>
#include <QHBoxLayout>

class PaginationWidget : public QWidget
{
    Q_OBJECT
public:
    explicit PaginationWidget(QWidget *parent = nullptr);

    void setCurrentPage(int page);
    void setTotalPagesCount(int totalPages);
    void setPageSize(int pageSize);

signals:
    void pageChanged(int page);
    void pageSizeChanged(int pageSize);

private slots:
    void onFirstPageClicked();
    void onPreviousPageClicked();
    void onNextPageClicked();
    void onLastPageClicked();
    void onPageSpinBoxChanged(int page);
    void onPageSizeSpinBoxChanged(int pageSize);
    void updateUI();

private:
    QPushButton *m_firstPageBtn;
    QPushButton *m_previousPageBtn;
    QPushButton *m_nextPageBtn;
    QPushButton *m_lastPageBtn;
    QSpinBox *m_pageSpinBox;
    QLabel *m_pageInfoLabel;
    QSpinBox *m_pageSizeSpinBox;
    QLabel *m_pageSizeLabel;

    int m_currentPage;
    int m_totalPages;
    int m_pageSize;
};

#endif // PAGINATION_WIDGET_H
