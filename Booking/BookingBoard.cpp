#include "BookingBoard.h"

#include "Network/DatabaseConnection.h"
#include "Booking/WorkplaceCard.h"
#include <QVBoxLayout>
#include <QListWidget>
#include <QPushButton>
#include <QScrollBar>

BookingBoard::BookingBoard(QWidget *parent)
    : QWidget{parent}, m_database{new DatabaseConnection}
{
    auto* layout = new QVBoxLayout(this);
    layout->setContentsMargins(0,0,0,0);
    m_list = new QListWidget;

    m_list->setViewMode(QListView::IconMode);
    m_list->setResizeMode(QListView::Adjust);
    m_list->setMovement(QListView::Snap);
    m_list->setSpacing(30);
    m_list->setVerticalScrollMode(QAbstractItemView::ScrollPerPixel);
    m_list->verticalScrollBar()->setSingleStep(10);

    layout->addWidget(m_list);

    m_bookButton = new QPushButton("Забронировать", this);
    m_bookButton->setFixedSize(200, 40);
    m_bookButton->raise();

    connect(m_database, &DatabaseConnection::workplacesDownloaded, this, &BookingBoard::getWorkplaces);
    connect(m_database, &DatabaseConnection::bookingsDownloaded, this, &BookingBoard::getBookings);

    m_database->downloadWorkplaces();
    m_database->downloadBookings();
}

void BookingBoard::getWorkplaces()
{
    auto workplaces = m_database->getWorkplaces();
    for (int i = 0; i < workplaces.size(); ++i) {
        auto *item = new QListWidgetItem(QString::number(workplaces[i].id));
        item->setSizeHint(QSize(480, 180));

        m_list->addItem(item);
        m_list->setItemWidget(item, new WorkplaceCard(workplaces[i].id, workplaces[i].office));
    }
}

void BookingBoard::getBookings()
{
    auto bookings = m_database->getBookings();
    for (int i = 0; i < bookings.size(); ++i) {
        auto item = m_list->findItems(QString::number(bookings[i].workplace_id),
                                       Qt::MatchFlag::MatchFixedString).at(0);

        auto *card = qobject_cast<WorkplaceCard*>(m_list->itemWidget(item));

        if (card)
            card->setEnabled(bookings[i].hours, false, true);
    }
}

void BookingBoard::resizeEvent(QResizeEvent *event)
{
    m_bookButton->move(width() - 250, height() - 60);
    QWidget::resizeEvent(event);
}
