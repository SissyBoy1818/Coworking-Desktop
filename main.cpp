#include "Main/WindowManager.h"
#include "Booking/BookingBoard.h"
#include "Network/DatabaseConnection.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    WindowManager w;

    BookingBoard b;
    b.show();

    DatabaseConnection bd;
    bd.downloadWorkplaces();

    return a.exec();
}
