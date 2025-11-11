/**
 * @file main.cpp
 * @brief Demonstrates the Abstract Factory design pattern for a media player application
 *
 * This example shows how the Abstract Factory pattern allows creating families of related
 * objects (buttons for a media player) without specifying their concrete classes.
 * The client code works with abstract interfaces, making it easy to switch between
 * different platform implementations.
 */

#include "PlayerCreator.hpp"
#include "WindowsPlayerCreator.hpp"
#include "PlayButton.hpp"
#include "StopButton.hpp"
#include <iostream>
#include <memory>
#include <string>

/**
 * @brief Client code that uses the abstract factory to create and use buttons
 *
 * This function demonstrates how client code can work with abstract interfaces
 * without knowing the concrete classes being instantiated.
 *
 * @param factory Reference to the abstract factory
 */
void runMediaPlayer(PlayerCreator& factory) {
    // Create buttons using the factory
    auto playButton = factory.createPlayButton();
    auto stopButton = factory.createStopButton();

    // Use the buttons through their abstract interfaces
    std::cout << "\n--- Media Player Interface ---" << std::endl;
    playButton->play();
    stopButton->stop();

    // Smart pointers automatically clean up resources
}

/**
 * @brief Entry point of the application
 *
 * Demonstrates how to use different concrete factories to create
 * platform-specific implementations of the same abstract interfaces.
 */
int main() {
    std::cout << "=== Abstract Factory Pattern Demo ===" << std::endl;
    std::cout << "Creating a cross-platform media player...\n" << std::endl;

    // Use Windows factory to create Windows-specific components
    std::cout << "Using Windows Platform:" << std::endl;
    std::cout << std::string(40, '-') << std::endl;
    WindowsPlayerCreator windowsFactory;
    runMediaPlayer(windowsFactory);

    // In a real application, you could select the factory based on:
    // - Operating system detection
    // - Configuration files
    // - Runtime parameters
    // - User preferences

    std::cout << "\n=== Benefits of Abstract Factory ===" << std::endl;
    std::cout << "1. Client code is decoupled from concrete classes" << std::endl;
    std::cout << "2. Easy to add new platform implementations" << std::endl;
    std::cout << "3. Ensures consistency across product families" << std::endl;
    std::cout << "4. Automatic memory management with smart pointers" << std::endl;

    return 0;
}