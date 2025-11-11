#ifndef WINDOWS_STOP_BUTTON_HPP
#define WINDOWS_STOP_BUTTON_HPP

#include "StopButton.hpp"

/**
 * @class WindowsStopButton
 * @brief Windows-specific implementation of the stop button
 *
 * This class provides the Windows platform-specific behavior for the stop button.
 */
class WindowsStopButton : public StopButton {
public:
    ~WindowsStopButton() override = default;

    /**
     * @brief Executes the stop action with Windows-specific behavior
     */
    void stop() override;
};

#endif // WINDOWS_STOP_BUTTON_HPP