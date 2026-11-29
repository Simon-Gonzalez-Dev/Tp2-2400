#pragma once

#include <string>

class ObservateurReserves {
public:
    virtual ~ObservateurReserves() = default;
    virtual void notifier(const std::string& message) = 0;
};
