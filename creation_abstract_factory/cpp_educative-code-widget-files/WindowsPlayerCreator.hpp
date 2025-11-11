#ifndef WINDOWS_PLAYER_CREATOR_HPP
#define WINDOWS_PLAYER_CREATOR_HPP

#include "PlayerCreator.hpp"
#include <memory>

/**
 * @class WindowsPlayerCreator
 * @brief Concrete factory for creating Windows-specific media player buttons
 *
 * This factory creates button components that are optimized for the Windows platform.
 */
class WindowsPlayerCreator : public PlayerCreator {
public:
    ~WindowsPlayerCreator() override = default;

    std::unique_ptr<PlayButton> createPlayButton() override;
    std::unique_ptr<StopButton> createStopButton() override;
};

#endif // WINDOWS_PLAYER_CREATOR_HPP