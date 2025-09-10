#pragma once
#include "ui.h"

namespace libuing {
class Control {
protected:
    Control();

public:
    ~Control();

    inline Control& enable();
    inline Control& disable();
    inline Control& setParent(const Control& parent);
    inline Control& show();
    inline Control& hide();

    virtual Control& setChild(Control& child) = 0;

    inline bool getEnabled() const;
    inline bool getVisible() const;
    inline int getTopLevel() const;

    uiControl* getControl() const;

protected:
    uiControl* control;    
};
};
