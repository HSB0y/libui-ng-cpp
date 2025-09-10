#include "Window.hpp"
#include "Control.hpp"
#include "ui.h"
#include <cstddef>
#include <utility>

libuing::Window::Window(const std::string& title, int width, int height, bool hasMenubar)
{
    window = uiNewWindow(title.c_str(), width, height, hasMenubar);
    control = uiControl(window);
}


libuing::Window& libuing::Window::setTitle(const std::string& title)
{
    uiWindowSetTitle(window, title.c_str());
    return *this;
}

libuing::Window& libuing::Window::setPosition(int x, int y)
{
    uiWindowSetPosition(window, x, y);
    return *this;
}

libuing::Window& libuing::Window::setPosition(const std::pair<int, int>& position)
{
    uiWindowSetPosition(window, position.first, position.second);
    return *this;
}

libuing::Window& libuing::Window::setContentSize(int width, int height)
{
    uiWindowSetContentSize(window, width, height);
    return *this;
}

libuing::Window& libuing::Window::setContentSize(const std::pair<int, int>& size)
{
    uiWindowSetContentSize(window, size.first, size.second);
    return *this;
}

libuing::Window& libuing::Window::setFullscreen(bool fullscreen)
{
    uiWindowSetFullscreen(window, fullscreen);
    return *this;
}

libuing::Window& libuing::Window::setBorderless(bool borderless)
{
    uiWindowSetBorderless(window, borderless);
    return *this;
}

libuing::Window& libuing::Window::setMargined(bool margined)
{
    uiWindowSetMargined(window, margined);
    return *this;
}

libuing::Window& libuing::Window::setResizable(bool resizable)
{
    uiWindowSetResizeable(window, resizable);
    return *this;
}

libuing::Control& libuing::Window::setChild(Control& child)
{
    uiWindowSetChild(window, child.getControl());
    return *this;
}

std::pair<int, int> libuing::Window::getPosition() const
{
    int x, y;
    uiWindowPosition(window, &x, &y);
    return std::make_pair(x, y);
}

std::pair<int, int> libuing::Window::getContentSize() const
{
    int width, height;
    uiWindowContentSize(window, &width, &height);
    return std::make_pair(width, height);
}

bool libuing::Window::getFullscreen() const
{
    return uiWindowFullscreen(window);
}

bool libuing::Window::getBorderless() const
{
    return uiWindowBorderless(window);
}

bool libuing::Window::getMargined() const
{
    return uiWindowMargined(window);
}

bool libuing::Window::getResizable() const
{
    return uiWindowResizeable(window);
}

libuing::Window& libuing::Window::setOnPositionChanged(std::function<void(Window&)> f)
{
    void (*cf)(uiWindow*, void* data) = [](uiWindow* w, void* data) {
        std::function<void(Window&)>* f = (std::function<void(Window&)>*)data;
        (*f)(*(Window*)w);
    };
    uiWindowOnPositionChanged(window, cf, NULL);
    return *this;
}

libuing::Window& libuing::Window::setOnContentSizeChanged(std::function<void(Window&)> f)
{
    void (*cf)(uiWindow*, void* data) = [](uiWindow* w, void* data) {
        std::function<void(Window&)>* f = (std::function<void(Window&)>*)data;
        (*f)(*(Window*)w);
    };
    uiWindowOnContentSizeChanged(window, cf, NULL);
    return *this;
}

libuing::Window& libuing::Window::setOnClosing(std::function<int(Window&)> f)
{
    int (*cf)(uiWindow*, void* data) = [](uiWindow* w, void* data) {
        std::function<int(Window&)>* f = (std::function<int(Window&)>*)data;
        return (*f)(*(Window*)w);
    };
    uiWindowOnClosing(window, cf, NULL);
    return *this;
}

libuing::Window& libuing::Window::setOnFocusChanged(std::function<void(Window&)> f)
{
    void (*cf)(uiWindow*, void* data) = [](uiWindow* w, void* data) {
        std::function<void(Window&)>* f = (std::function<void(Window&)>*)data;
        (*f)(*(Window*)w);
    };
    uiWindowOnFocusChanged(window, cf, NULL);
    return *this;
}
