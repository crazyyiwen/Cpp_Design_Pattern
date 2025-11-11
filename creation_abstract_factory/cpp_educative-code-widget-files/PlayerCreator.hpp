#ifndef PLAYER_CREATOR_HPP
#define PLAYER_CREATOR_HPP

#include "PlayButton.hpp"
#include "StopButton.hpp"
#include <memory>

/**
 * @class PlayerCreator
 * @brief Abstract Factory interface for creating media player button components
 *
 * This class defines the interface for concrete factories that create
 * platform-specific button components for a media player.
 */
class PlayerCreator {
public:
    virtual ~PlayerCreator() = default;

    /**
     * @brief Creates a platform-specific play button
     * @return Unique pointer to a PlayButton instance
     */
    virtual std::unique_ptr<PlayButton> createPlayButton() = 0;

    /**
     * @brief Creates a platform-specific stop button
     * @return Unique pointer to a StopButton instance
     */
    virtual std::unique_ptr<StopButton> createStopButton() = 0;
};

#endif // PLAYER_CREATOR_HPP