#include "Control.hpp"
#include "ui.h"

libuing::Control::Control() : control(nullptr)
{
    
}

libuing::Control::~Control()
{
    if (control) {
        uiControlDestroy(control);
    }
}

libuing::Control& libuing::Control::enable()
{
    uiControlEnable(control);
    return *this;
}

libuing::Control& libuing::Control::disable()
{
    uiControlDisable(control);
    return *this;
}

libuing::Control& libuing::Control::setParent(const Control& parent)
{
    uiControlSetParent(control, parent.control);
    return *this;
}

libuing::Control& libuing::Control::show()
{
    uiControlShow(control);
    return *this;
}

libuing::Control& libuing::Control::hide()
{
    uiControlHide(control);
    return *this;
}

bool libuing::Control::getEnabled() const
{
    return uiControlEnabled(control);
}

bool libuing::Control::getVisible() const
{
    return uiControlVisible(control);
}

int libuing::Control::getTopLevel() const
{
    return uiControlToplevel(control);
}

uiControl* libuing::Control::getControl() const
{
    return control;
}
