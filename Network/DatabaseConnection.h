#ifndef DATABASECONNECTION_H
#define DATABASECONNECTION_H

#include "Network/DataStructures.h"
#include <QObject>

class DatabaseConnection : public QObject
{
    Q_OBJECT
public:
    explicit DatabaseConnection(QObject *parent = nullptr);

    void downloadWorkplaces();
    void downloadRooms();
    void downloadBookings(QString user_id  = "*", QString workplace_id = "*", QDate date = QDate::currentDate());

    QList<Workplace> getWorkplaces();
    QList<Booking>   getBookings();

private:
    QList<Workplace>    m_workplaces;
    QList<Booking>      m_bookings;
    QList<MeetingRoom>  m_rooms;

signals:
    void workplacesDownloaded();
    void roomsDownloaded();
    void bookingsDownloaded();
};

#endif // DATABASECONNECTION_H
