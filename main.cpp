#include "Main/WindowManager.h"
#include "Booking/BookingBoard.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    WindowManager w;

    BookingBoard b;
    b.show();

    return a.exec();
}
