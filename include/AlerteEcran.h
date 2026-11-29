#pragma once

#include "ObservateurReserves.h"

class AlerteEcran : public ObservateurReserves {
public:
    void notifier(const std::string& message) override;
};
