#ifndef FREEZER_H
#define FREEZER_H

#include "CoolingAppliance.h"

class Freezer : public CoolingAppliance {
private:
    int drawers;

public:
    Freezer(const std::string& brand, int power, int drawers);

    void fastFreeze();

    void printInfo() const override;
};

#endif
