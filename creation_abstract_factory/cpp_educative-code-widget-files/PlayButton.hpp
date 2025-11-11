#ifndef PLAY_BUTTON_HPP
#define PLAY_BUTTON_HPP

/**
 * @class PlayButton
 * @brief Abstract interface for play button components
 *
 * This abstract class defines the interface that all platform-specific
 * play button implementations must follow.
 */
class PlayButton {
public:
    virtual ~PlayButton() = default;

    /**
     * @brief Executes the play action
     *
     * Platform-specific implementations override this method to provide
     * their own play functionality.
     */
    virtual void play() = 0;
};

#endif // PLAY_BUTTON_HPP