#include "pagination_widget.h"
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QSpacerItem>
#include <QSizePolicy>

PaginationWidget::PaginationWidget(QWidget *parent)
    : QWidget(parent),
      m_currentPage(1),
      m_totalPages(1),
      m_pageSize(20)
{
    // Create buttons
    m_firstPageBtn = new QPushButton(QStringLiteral("首页"), this);
    m_previousPageBtn = new QPushButton(QStringLiteral("上一页"), this);
    m_nextPageBtn = new QPushButton(QStringLiteral("下一页"), this);
    m_lastPageBtn = new QPushButton(QStringLiteral("末页"), this);

    // Create page spin box
    m_pageSpinBox = new QSpinBox(this);
    m_pageSpinBox->setMinimum(1);
    m_pageSpinBox->setMaximum(1);
    m_pageSpinBox->setSingleStep(1);
    m_pageSpinBox->setValue(1);

    // Create page page info label
    m_pageInfoLabel = new QLabel(tr("of 1"), this);

    // Create page size controls
    m_pageSizeLabel = new QLabel(QStringLiteral("总页:"), this);
    m_pageSizeSpinBox = new QSpinBox(this);
    m_pageSizeSpinBox->setMinimum(5);
    m_pageSizeSpinBox->setMaximum(100);
    m_pageSizeSpinBox->setSingleStep(5);
    m_pageSizeSpinBox->setValue(m_pageSize);

    // Create layout
    QHBoxLayout *mainLayout = new QHBoxLayout(this);
    mainLayout->addWidget(m_firstPageBtn);
    mainLayout->addWidget(m_previousPageBtn);
    mainLayout->addWidget(m_pageSpinBox);
    mainLayout->addWidget(m_pageInfoLabel);
    mainLayout->addWidget(m_nextPageBtn);
    mainLayout->addWidget(m_lastPageBtn);

    QSpacerItem *spacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);
    mainLayout->addItem(spacer);

    mainLayout->addWidget(m_pageSizeLabel);
    mainLayout->addWidget(m_pageSizeSpinBox);

    // Connect signals and slots
    connect(m_firstPageBtn, &QPushButton::clicked, this, &PaginationWidget::onFirstPageClicked);
    connect(m_previousPageBtn, &QPushButton::clicked, this, &PaginationWidget::onPreviousPageClicked);
    connect(m_nextPageBtn, &QPushButton::clicked, this, &PaginationWidget::onNextPageClicked);
    connect(m_lastPageBtn, &QPushButton::clicked, this, &PaginationWidget::onLastPageClicked);
    connect(m_pageSpinBox, QOverload<int>::of(&QSpinBox::valueChanged), this, &PaginationWidget::onPageSpinBoxChanged);
    connect(m_pageSizeSpinBox, QOverload<int>::of(&QSpinBox::valueChanged), this, &PaginationWidget::onPageSizeSpinBoxChanged);

    // Update UI state
    updateUI();
}

void PaginationWidget::setCurrentPage(int page)
{
    if (page < 1) {
        page = 1;
    } else if (page > m_totalPages) {
        page = m_totalPages;
    }

    if (m_currentPage != page) {
        m_currentPage = page;
        m_pageSpinBox->setValue(page);
        updateUI();
    }
}

void PaginationWidget::setTotalPagesCount(int totalPages)
{
    if (totalPages < 1) {
        totalPages = 1;
    }

    if (m_totalPages != totalPages) {
        m_totalPages = totalPages;
        m_pageSpinBox->setMaximum(totalPages);
        m_pageInfoLabel->setText(tr("of %1").arg(totalPages));
        updateUI();
    }
}

void PaginationWidget::setPageSize(int pageSize)
{
    if (pageSize != m_pageSize) {
        m_pageSize = pageSize;
        m_pageSizeSpinBox->setValue(pageSize);
    }
}

void PaginationWidget::onFirstPageClicked()
{
    if (m_currentPage != 1) {
        setCurrentPage(1);
        emit pageChanged(1);
    }
}

void PaginationWidget::onPreviousPageClicked()
{
    if (m_currentPage > 1) {
        setCurrentPage(m_currentPage - 1);
        emit pageChanged(m_currentPage);
    }
}

void PaginationWidget::onNextPageClicked()
{
    if (m_currentPage < m_totalPages) {
        setCurrentPage(m_currentPage + 1);
        emit pageChanged(m_currentPage);
    }
}

void PaginationWidget::onLastPageClicked()
{
    if (m_currentPage != m_totalPages) {
        setCurrentPage(m_totalPages);
        emit pageChanged(m_totalPages);
    }
}

void PaginationWidget::onPageSpinBoxChanged(int page)
{
    if (page != m_currentPage && page >= 1 && page <= m_totalPages) {
        m_currentPage = page;
        emit pageChanged(page);
        updateUI();
    }
}

void PaginationWidget::onPageSizeSpinBoxChanged(int pageSize)
{
    if (pageSize != m_pageSize) {
        m_pageSize = pageSize;
        emit pageSizeChanged(pageSize);
    }
}

void PaginationWidget::updateUI()
{
    m_firstPageBtn->setEnabled(m_currentPage > 1);
    m_previousPageBtn->setEnabled(m_currentPage > 1);
    m_nextPageBtn->setEnabled(m_currentPage < m_totalPages);
    m_lastPageBtn->setEnabled(m_currentPage < m_totalPages);
}
