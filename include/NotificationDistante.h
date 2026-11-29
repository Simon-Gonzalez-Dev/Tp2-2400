#pragma once

#include "ObservateurReserves.h"

class NotificationDistante : public ObservateurReserves {
public:
    void notifier(const std::string& message) override;
};
