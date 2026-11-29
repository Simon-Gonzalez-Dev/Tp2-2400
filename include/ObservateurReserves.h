#pragma once

#include <string>

// Interface des destinataires d'alertes sur l'état des réserves.
class ObservateurReserves {
public:
    virtual ~ObservateurReserves() = default;
    virtual void notifier(const std::string& message) = 0;
};
