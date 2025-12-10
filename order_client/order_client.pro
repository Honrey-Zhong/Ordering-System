QT       += core gui network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    food_item.cpp \
    main.cpp \
    first_ui.cpp \
    orderinfowindow.cpp \
    orderwindow.cpp \
    second_ui.cpp \
    tcpconnectwindow.cpp

HEADERS += \
    first_ui.h \
    food_item.h \
    orderinfowindow.h \
    orderwindow.h \
    second_ui.h \
    tcpconnectwindow.h

FORMS += \
    first_ui.ui \
    food_item.ui \
    orderinfowindow.ui \
    orderwindow.ui \
    second_ui.ui \
    tcpconnectwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    images.qrc \
    style.qrc
