#ifndef APPLIANCE_H
#define APPLIANCE_H

#include <string>

class Appliance {
protected:
    std::string brand;
    int power;
    bool isOn;

public:
    Appliance(const std::string& brand, int power);
    virtual ~Appliance() = default;

    void turnOn();
    void turnOff();
    double dailyEnergy() const;

    virtual void printInfo() const;
};

#endif
