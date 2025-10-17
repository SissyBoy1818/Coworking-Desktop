QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Auth/AuthWindow.cpp \
    Auth/SignInWidget.cpp \
    Auth/SignUpWidget.cpp \
    Booking/BookingBoard.cpp \
    Booking/WorkplaceCard.cpp \
    Main/WindowManager.cpp \
    Network/DatabaseConnection.cpp \
    main.cpp

HEADERS += \
    Auth/AuthWindow.h \
    Auth/SignInWidget.h \
    Auth/SignUpWidget.h \
    Booking/BookingBoard.h \
    Booking/WorkplaceCard.h \
    Main/WindowManager.h \
    Network/DataStructures.h \
    Network/DatabaseConnection.h

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
	resourses/auth.qss \
	resourses/card.qss \
	resourses/fake_bd.json

RESOURCES += \
	resourses.qrc
