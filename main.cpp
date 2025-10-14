#include "Auth/AuthWindow.h"
#include "Booking/WorkspaceCard.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    AuthWindow w;
    w.show();

    WorkspaceCard card;
    card.show();

    return a.exec();
}
