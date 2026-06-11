#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>

#include "backend.h"

// Entry point: initializes Qt application and loads QML UI
int main(int argc, char *argv[])
{
    // Create the main GUI application
    QGuiApplication app(argc, argv);

    // Create QML engine to render the user interface
    QQmlApplicationEngine engine;

    // Create backend instance to handle business logic
    Backend backend;

    // Connect C++ signal to slot (demonstrated flow)
    QObject::connect(&backend, &Backend::clickedFromCpp,
                     &backend, &Backend::handleClickedMessage);

    // Expose C++ Backend object to QML so it can access properties and methods
    engine.rootContext()->setContextProperty("backend", &backend);

    // Load the QML file from resources
    engine.load(QUrl("qrc:/main.qml"));

    // Check if QML loaded successfully
    if (engine.rootObjects().isEmpty())
        return -1;

    // Start the event loop
    return app.exec();
}
