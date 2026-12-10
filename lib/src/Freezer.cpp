#include "Freezer.h"
#include <iostream>

Freezer::Freezer(const std::string& brand, int power, int drawers)
    : CoolingAppliance(brand, power, -24, -16, -18), drawers(drawers) {}

void Freezer::fastFreeze() {
    std::cout << brand << ": fast freeze mode\n";
    setTemperature(minTemperature);
}

void Freezer::printInfo() const {
    std::cout << "[Freezer]\n";
    CoolingAppliance::printInfo();
    std::cout << "Drawers: " << drawers << "\n\n";
}
