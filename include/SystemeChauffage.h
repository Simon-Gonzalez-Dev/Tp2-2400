#pragma once

#include <string>

class SystemeChauffage {
public:
    virtual ~SystemeChauffage() = default;

    void chauffer(double temperatureCible, const std::string& objet = "") const;

protected:
    virtual double degresParSeconde() const = 0;
};
