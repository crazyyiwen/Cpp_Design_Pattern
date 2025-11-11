#ifndef WINDOWS_PLAY_BUTTON_HPP
#define WINDOWS_PLAY_BUTTON_HPP

#include "PlayButton.hpp"

/**
 * @class WindowsPlayButton
 * @brief Windows-specific implementation of the play button
 *
 * This class provides the Windows platform-specific behavior for the play button.
 */
class WindowsPlayButton : public PlayButton {
public:
    ~WindowsPlayButton() override = default;

    /**
     * @brief Executes the play action with Windows-specific behavior
     */
    void play() override;
};

#endif // WINDOWS_PLAY_BUTTON_HPP