QT += quick

CONFIG += c++17

TARGET = SampleApp
TEMPLATE = app

SOURCES += \
    main.cpp

RESOURCES += \
    resources.qrc

qml.files = main.qml
qml.path = $$OUT_PWD
INSTALLS += qml
