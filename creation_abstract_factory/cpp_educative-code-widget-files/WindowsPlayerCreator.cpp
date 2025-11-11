#include "WindowsPlayerCreator.hpp"
#include "WindowsPlayButton.hpp"
#include "WindowsStopButton.hpp"
#include <memory>

std::unique_ptr<PlayButton> WindowsPlayerCreator::createPlayButton() {
    return std::make_unique<WindowsPlayButton>();
}

std::unique_ptr<StopButton> WindowsPlayerCreator::createStopButton() {
    return std::make_unique<WindowsStopButton>();
}