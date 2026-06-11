# SampleApp - Qt/QML Signal-Slot Communication Demo

A demonstration application showcasing Qt/QML signal-slot communication between C++ backend and QML frontend.

## Overview

This project demonstrates how to:
- Create a C++ backend class with Qt properties and signals
- Expose C++ objects to QML
- Invoke C++ methods from QML
- Communicate between QML UI and C++ logic using signals and slots
- Use `Q_PROPERTY`, `Q_INVOKABLE`, and signal-slot connections

## Project Structure

```
SampleApp/
├── main.cpp              # Entry point, application initialization
├── backend.h             # Backend class definition with properties and signals
├── backend.cpp           # Backend class implementation
├── main.qml              # QML user interface
├── CMakeLists.txt        # CMake build configuration
├── SampleApp.pro         # Qt project file
├── resources.qrc         # Resource file for QML and assets
└── README.md            # This file
```

## Key Components

### Backend Class (backend.h/cpp)
- **Properties**: 
  - `counter` - Integer counter value
  - `lastMessage` - Last received message string
- **Methods**:
  - `incrementCounter()` - Q_INVOKABLE method callable from QML
  - `handleClickedMessage()` - Slot that updates the last message
- **Signals**:
  - `counterChanged()` - Emitted when counter changes
  - `clickedFromCpp()` - Emitted from C++ with a message
  - `lastMessageChanged()` - Emitted when last message changes

### QML Interface (main.qml)
- Displays current counter value
- Shows last received message
- Button to increment counter
- Demonstrates the signal-slot flow

## Signal-Slot Flow

```
QML Button Click 
  ↓
Q_INVOKABLE incrementCounter() 
  ↓
emit clickedFromCpp() 
  ↓
connect() connection 
  ↓
handleClickedMessage() Slot 
  ↓
lastMessage updated & UI refreshes
```

## How to Build

### Using Qt Creator:
1. Open Qt Creator
2. File → Open File or Project
3. Select `SampleApp.pro`
4. Configure with your Qt Kit
5. Build and Run (Ctrl+R)

### Using CMake:
```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### Using Command Line:
```bash
qmake SampleApp.pro
make
./SampleApp
```

## Running the Application

Once built, run the executable from your build directory:
```bash
./SampleApp
```

## How It Works

1. **Initialization**: The application starts and creates a Backend instance in main.cpp
2. **Exposure**: The Backend object is exposed to QML via `setContextProperty("backend", &backend)`
3. **Connection**: A signal-slot connection is established between `clickedFromCpp()` and `handleClickedMessage()`
4. **User Action**: User clicks the "Increment Counter" button in the QML interface
5. **Method Call**: This calls the C++ method `backend.incrementCounter()`
6. **Signal Emission**: The method increments the counter and emits `clickedFromCpp()` signal
7. **Slot Execution**: The connected slot `handleClickedMessage()` receives the signal
8. **Update**: The slot updates `lastMessage` and emits `lastMessageChanged()`
9. **UI Refresh**: QML bindings automatically update the UI to show new values

## Key Concepts Demonstrated

- **Q_PROPERTY**: Exposes C++ properties to QML with automatic binding
- **Q_OBJECT**: Required macro for signal-slot mechanism
- **Signals & Slots**: Qt's event-driven inter-object communication
- **Q_INVOKABLE**: Makes C++ methods directly callable from QML
- **QML Context Properties**: Exposes C++ objects to QML runtime
- **QML Bindings**: Automatic UI updates when properties change
- **connect()**: Programmatic signal-slot connection in C++

## Learning Outcomes

This application teaches you:
- How to create a C++ backend for QML applications
- How to properly structure Qt signal-slot communication
- How to safely expose C++ to QML
- How properties and signals work together
- How to build responsive, decoupled UI/logic architectures

## Resources

- Qt Documentation: https://doc.qt.io/qt-6/
- QML Syntax: https://doc.qt.io/qt-6/qmlreference.html
- Signals and Slots: https://doc.qt.io/qt-6/signalsandslots.html
- Q_PROPERTY: https://doc.qt.io/qt-6/moc.html
