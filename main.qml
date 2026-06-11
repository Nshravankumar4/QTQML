import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

// Main application window
ApplicationWindow {
    visible: true
    width: 460
    height: 320
    title: "Signal Slot with connect()" // Demo of Qt signal-slot mechanism

    // Main layout container
    ColumnLayout {
        anchors.centerIn: parent
        spacing: 15

        // Display current counter value from backend
        Text {
            text: "Counter: " + backend.counter
            font.pixelSize: 20
        }

        // Display last message received from backend
        Text {
            text: "Last Message: " + backend.lastMessage
            font.pixelSize: 14
            wrapMode: Text.Wrap
            Layout.preferredWidth: 380
        }

        // Button to trigger backend method from QML
        Button {
            text: "Increment Counter"

            // Call C++ method when button is clicked
            onClicked: {
                backend.incrementCounter()
            }
        }

        // Explanation of the signal-slot flow
        Text {
            text: "Flow: QML button -> Q_INVOKABLE -> signal -> connect -> slot"
            font.pixelSize: 14
        }
    }
}
