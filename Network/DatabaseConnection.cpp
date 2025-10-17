#include "DatabaseConnection.h"

#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QDate>

#include <QFile>

DatabaseConnection::DatabaseConnection(QObject *parent)
    : QObject{parent}
{
    // HTTP соединение с сервером ...
}

void DatabaseConnection::downloadWorkplaces()
{
    // HTTP запрос к базе серверу ...

    // получение ответа от сервера ...
    m_workplaces.clear();

    QFile file(":/bd/fake_bd");
    file.open(QIODevice::ReadOnly);
    QByteArray a = file.readAll();
    auto doc = QJsonDocument::fromJson(a);
    for (auto b : doc["workplaces"].toArray()) {
        QJsonObject obj = b.toObject();
        m_workplaces.push_back({obj["id"].toInt(), obj["office"].toString()});
    }

    emit workplacesDownloaded();
}

void DatabaseConnection::downloadRooms()
{

}

void DatabaseConnection::downloadBookings(QString user_id, QString workplace_id, QDate date)
{
    // HTTP запрос с параметрами

    m_bookings.clear();

    QFile file(":/bd/fake_bd");
    file.open(QIODevice::ReadOnly);
    QByteArray a = file.readAll();
    auto doc = QJsonDocument::fromJson(a);
    for (auto b : doc["bookings"].toArray()) {
        QJsonObject obj = b.toObject();

        QList<int> hours;
        auto stringList = obj["hours"].toString().split(',');
        for (auto &str : stringList)
            hours.push_back(str.toInt());

        Booking booking{obj["id"].toInt(), obj["user_id"].toInt(), obj["workplace_id"].toInt(),
                        QDate::fromString(obj["date"].toString(), "dd.mm.yyyy"), hours};

        m_bookings.push_back(booking);
    }

    emit bookingsDownloaded();
}

QList<Workplace> DatabaseConnection::getWorkplaces()
{
    return m_workplaces;
}

QList<Booking> DatabaseConnection::getBookings()
{
    return m_bookings;
}

/*
*   Ответ с рабочими местами:
*   [
*	{"id": 1, "office": "Кабинет 2-308, место 12"}, {"id": 2, "office": "Кабинет 1-205"},
*	{"id": 3, "office": "Кабинет 2-304"}, {"id": 4, "office": "Кабинет 2-218"}
*   ]
*
*
*   Ответ с бронями:
*   [
*	{"id": 124,  "user_id": 1, "workplace_id": 1, "date": "22.04.2025", "hours": "8,9,10,11,12,14,15,16"},
*	{"id": 125,  "user_id": 2, "workplace_id": 3, "date": "22.04.2025", "hours": "9,10,13,14,15,18,19"},
*	{"id": 126,  "user_id": 1, "workplace_id": 4, "date": "23.04.2025", "hours": "8,9,10,11,12,14,15,16"}
*   ]
*/

