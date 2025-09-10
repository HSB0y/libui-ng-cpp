#pragma once
#include "Control.hpp"
#include <functional>
#include <string>
#include <utility>

namespace libuing {
class Window : public Control {
public:
    Window(const std::string& title, int width, int height, bool hasMenubar = false);
    ~Window() = default;

    inline Window& setTitle(const std::string& title);
    inline Window& setPosition(int x, int y);
    inline Window& setPosition(const std::pair<int, int>& position);
    inline Window& setContentSize(int width, int height);
    inline Window& setContentSize(const std::pair<int, int>& size);
    inline Window& setFullscreen(bool fullscreen);
    inline Window& setBorderless(bool borderless);
    inline Window& setMargined(bool margined);
    inline Window& setResizable(bool resizable);

    virtual Control& setChild(Control& child) override;

    inline std::pair<int, int> getPosition() const;
    inline std::pair<int, int> getContentSize() const;
    inline bool getFullscreen() const;
    inline bool getBorderless() const;
    inline bool getMargined() const;
    inline bool getResizable() const;

    inline Window& setOnPositionChanged(std::function<void(Window&)> f);
    inline Window& setOnContentSizeChanged(std::function<void(Window&)> f);
    inline Window& setOnClosing(std::function<int(Window&)> f);
    inline Window& setOnFocusChanged(std::function<void(Window&)> f);

private:
    uiWindow* window;
};
}