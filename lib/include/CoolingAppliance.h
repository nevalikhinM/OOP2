#ifndef COOLINGAPPLIANCE_H
#define COOLINGAPPLIANCE_H

#include "Appliance.h"

class CoolingAppliance : public Appliance {
protected:
    int temperature;
    int minTemperature;
    int maxTemperature;

public:
    CoolingAppliance(const std::string& brand, int power,
                     int minTemperature, int maxTemperature, int temperature);

    bool setTemperature(int newTemperature);

    void printInfo() const override;
};

#endif
