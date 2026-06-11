#include "backend.h"

// Constructor: initialize counter and message
Backend::Backend(QObject *parent)
    : QObject(parent),
      m_counter(0),
      m_lastMessage("Press the button")
{
}

// Getter: return current counter value
int Backend::counter() const
{
    return m_counter;
}

// Getter: return last received message
QString Backend::lastMessage() const
{
    return m_lastMessage;
}

// Setter: update counter and emit signal if value changed
void Backend::setCounter(int value)
{
    if (m_counter == value)
        return;

    m_counter = value;
    // Notify QML that counter has changed
    emit counterChanged();
}

// Method invoked from QML: increments counter and emits signal
void Backend::incrementCounter()
{
    // Increment counter value
    setCounter(m_counter + 1);

    // Emit signal with message to demonstrate signal-slot connection
    emit clickedFromCpp(
        QString("incrementCounter called, counter = %1").arg(m_counter)
        );
}

// Slot: handles messages and updates last message if different
void Backend::handleClickedMessage(const QString &message)
{
    // Skip update if message hasn't changed
    if (m_lastMessage == message) {
        return;
    }

    // Update message and notify QML
    m_lastMessage = message;
    emit lastMessageChanged();
}
