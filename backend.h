#ifndef BACKEND_H
#define BACKEND_H

#include <QObject>
#include <QString>

// Backend class: provides data and methods accessible from QML
class Backend : public QObject
{
    Q_OBJECT

    // Properties exposed to QML
    Q_PROPERTY(int counter READ counter WRITE setCounter NOTIFY counterChanged)
    Q_PROPERTY(QString lastMessage READ lastMessage NOTIFY lastMessageChanged)

public:
    // Constructor
    explicit Backend(QObject *parent = nullptr);

    // Getter methods
    int counter() const;
    QString lastMessage() const;
    // Setter method
    void setCounter(int value);

    // Method invokable from QML
    Q_INVOKABLE void incrementCounter();

public slots:
    // Slot to handle messages from signals
    void handleClickedMessage(const QString &message);

signals:
    // Signal emitted when counter value changes
    void counterChanged();
    // Signal emitted from C++ (clicked action)
    void clickedFromCpp(const QString &message);
    // Signal emitted when last message changes
    void lastMessageChanged();

private:
    // Private member variables
    int m_counter;
    QString m_lastMessage;
};

#endif
