# Abstract Factory Design Pattern - Media Player

## Overview

This project demonstrates a production-quality implementation of the **Abstract Factory** design pattern in C++. The example creates a cross-platform media player interface where different platform-specific button implementations can be created without modifying client code.

## Design Pattern: Abstract Factory

### Intent
Provide an interface for creating families of related or dependent objects without specifying their concrete classes.

### Problem Solved
- How to create platform-specific UI components without coupling the client code to concrete implementations
- How to ensure that related components (Play and Stop buttons) belong to the same family (e.g., all Windows or all macOS)
- How to make the system extensible for new platforms without modifying existing code

## Architecture

### Class Diagram
```
           PlayerCreator (Abstract Factory)
                    |
                    | creates
                    |
        +-----------+-----------+
        |                       |
    PlayButton              StopButton
    (Abstract)              (Abstract)
        |                       |
        |                       |
 WindowsPlayButton       WindowsStopButton
    (Concrete)              (Concrete)

WindowsPlayerCreator (Concrete Factory)
```

### Components

#### Abstract Products
- **PlayButton** - Abstract interface for play functionality
- **StopButton** - Abstract interface for stop functionality

#### Concrete Products (Windows Platform)
- **WindowsPlayButton** - Windows-specific play button implementation
- **WindowsStopButton** - Windows-specific stop button implementation

#### Abstract Factory
- **PlayerCreator** - Declares factory methods for creating abstract products

#### Concrete Factory
- **WindowsPlayerCreator** - Creates Windows-specific button implementations

## Key Features

### Production-Quality Improvements
1. **Include Guards**: All header files protected against multiple inclusion
2. **Smart Pointers**: Uses `std::unique_ptr` for automatic memory management
3. **Pure Virtual Interfaces**: Abstract base classes use pure virtual functions
4. **Virtual Destructors**: Proper cleanup of polymorphic objects
5. **Public Inheritance**: Correct inheritance access specifiers
6. **Comprehensive Documentation**: Doxygen-style comments throughout
7. **C++ Best Practices**: Follows modern C++11/14 standards

### Design Principles Applied
- **Open/Closed Principle**: Open for extension (new platforms), closed for modification
- **Dependency Inversion**: Client depends on abstractions, not concrete classes
- **Single Responsibility**: Each class has one clear purpose
- **Interface Segregation**: Minimal, focused interfaces

## File Structure

```
.
├── README.md                     # This file
├── main.cpp                      # Demo application
│
├── PlayerCreator.hpp             # Abstract Factory interface
├── WindowsPlayerCreator.hpp      # Concrete Factory for Windows
├── WindowsPlayerCreator.cpp      # Implementation
│
├── PlayButton.hpp                # Abstract Product interface
├── WindowsPlayButton.hpp         # Concrete Product for Windows
├── WindowsPlayButton.cpp         # Implementation
│
├── StopButton.hpp                # Abstract Product interface
├── WindowsStopButton.hpp         # Concrete Product for Windows
└── WindowsStopButton.cpp         # Implementation
```

## Building the Project

### Prerequisites
- C++11 or later compiler (GCC, Clang, MSVC)
- Standard C++ library

### Compilation

**Single command:**
```bash
g++ -std=c++14 -Wall -Wextra -o media_player main.cpp \
    WindowsPlayerCreator.cpp WindowsPlayButton.cpp WindowsStopButton.cpp
```

**Or compile individually:**
```bash
g++ -std=c++14 -Wall -Wextra -c WindowsPlayerCreator.cpp
g++ -std=c++14 -Wall -Wextra -c WindowsPlayButton.cpp
g++ -std=c++14 -Wall -Wextra -c WindowsStopButton.cpp
g++ -std=c++14 -Wall -Wextra -c main.cpp
g++ -o media_player main.o WindowsPlayerCreator.o WindowsPlayButton.o WindowsStopButton.o
```

### Running
```bash
./media_player
```

### Expected Output
```
=== Abstract Factory Pattern Demo ===
Creating a cross-platform media player...

Using Windows Platform:
----------------------------------------

--- Media Player Interface ---
[Windows Player] Playing media...
[Windows Player] Stopping media...

=== Benefits of Abstract Factory ===
1. Client code is decoupled from concrete classes
2. Easy to add new platform implementations
3. Ensures consistency across product families
4. Automatic memory management with smart pointers
```

## Extending the Pattern

### Adding a New Platform (e.g., macOS)

1. **Create macOS-specific products:**
```cpp
// MacOSPlayButton.hpp
class MacOSPlayButton : public PlayButton {
public:
    void play() override;
};

// MacOSStopButton.hpp
class MacOSStopButton : public StopButton {
public:
    void stop() override;
};
```

2. **Create macOS factory:**
```cpp
// MacOSPlayerCreator.hpp
class MacOSPlayerCreator : public PlayerCreator {
public:
    std::unique_ptr<PlayButton> createPlayButton() override;
    std::unique_ptr<StopButton> createStopButton() override;
};
```

3. **Use in client code:**
```cpp
MacOSPlayerCreator macFactory;
runMediaPlayer(macFactory);
```

### Adding New Products (e.g., PauseButton)

1. **Define abstract product:**
```cpp
class PauseButton {
public:
    virtual ~PauseButton() = default;
    virtual void pause() = 0;
};
```

2. **Update abstract factory:**
```cpp
class PlayerCreator {
    // ... existing methods ...
    virtual std::unique_ptr<PauseButton> createPauseButton() = 0;
};
```

3. **Implement in concrete factories**

## Benefits

1. **Isolation of Concrete Classes**: Client code doesn't need to know about concrete classes
2. **Consistency**: All products created by a factory belong to the same family
3. **Easy Platform Switching**: Change the factory to change the entire product family
4. **Type Safety**: Compile-time checking ensures correct product combinations
5. **Memory Safety**: Smart pointers prevent memory leaks

## Trade-offs

### Advantages
- Ensures product compatibility
- Promotes loose coupling
- Simplifies client code
- Easy to extend with new product families

### Disadvantages
- Can be overkill for simple applications
- More classes to maintain
- Harder to add new product types (requires modifying all factories)

## When to Use

Use the Abstract Factory pattern when:
- Your system needs to be independent of how its products are created
- You want to provide a library of products that only reveals interfaces
- You need to enforce constraints that related products must be used together
- You want to configure your system with one of multiple families of products

## License

This is educational code demonstrating design patterns.

## References

- "Design Patterns: Elements of Reusable Object-Oriented Software" by Gang of Four
- "Modern C++ Design" by Andrei Alexandrescu
- C++ Core Guidelines
