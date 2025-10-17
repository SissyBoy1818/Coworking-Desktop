#ifndef DATASTRUCTURES_H
#define DATASTRUCTURES_H

#include <QString>
#include <QDate>

struct Workplace {
    int id;
    QString office;
};

struct MeetingRoom {
    int id;
    QString office;
    int capacity;
};

struct Booking {
    int id;
    int user_id;
    int workplace_id;
    QDate date;
    QList<int> hours;
};

#endif // DATASTRUCTURES_H
