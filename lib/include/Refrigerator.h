#ifndef REFRIGERATOR_H
#define REFRIGERATOR_H

#include "CoolingAppliance.h"

class Refrigerator : public CoolingAppliance {
private:
    double capacity;
    double usedVolume;

public:
    Refrigerator(const std::string& brand, int power, double capacity);

    bool addProducts(double volume);

    void printInfo() const override;
};

#endif
