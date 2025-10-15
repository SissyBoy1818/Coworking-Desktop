#include "BookingBoard.h"

#include "Booking/WorkplaceCard.h"
#include <QListWidget>
#include <QVBoxLayout>
#include <QScrollBar>

BookingBoard::BookingBoard(QWidget *parent)
    : QWidget{parent}
{
    auto* layout = new QVBoxLayout(this);
    auto *list = new QListWidget;

    list->setViewMode(QListView::IconMode);
    list->setResizeMode(QListView::Adjust);
    list->setMovement(QListView::Movement::Snap);
    list->setSpacing(30);
    list->setVerticalScrollMode(QAbstractItemView::ScrollPerPixel);
    list->verticalScrollBar()->setSingleStep(10);

    for (int i = 0; i < 10; ++i) {
        auto *item = new QListWidgetItem();
        item->setSizeHint(QSize(480, 180));

        list->addItem(item);
        list->setItemWidget(item, new WorkplaceCard);
    }

    layout->addWidget(list);
}
