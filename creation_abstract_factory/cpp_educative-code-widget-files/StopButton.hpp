#ifndef STOP_BUTTON_HPP
#define STOP_BUTTON_HPP

/**
 * @class StopButton
 * @brief Abstract interface for stop button components
 *
 * This abstract class defines the interface that all platform-specific
 * stop button implementations must follow.
 */
class StopButton {
public:
    virtual ~StopButton() = default;

    /**
     * @brief Executes the stop action
     *
     * Platform-specific implementations override this method to provide
     * their own stop functionality.
     */
    virtual void stop() = 0;
};

#endif // STOP_BUTTON_HPP