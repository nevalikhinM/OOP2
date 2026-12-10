#include "Refrigerator.h"
#include <iostream>

Refrigerator::Refrigerator(const std::string& brand, int power, double capacity)
    : CoolingAppliance(brand, power, 1, 8, 4), capacity(capacity), usedVolume(0) {}

bool Refrigerator::addProducts(double volume) {
    if (volume <= 0 || usedVolume + volume > capacity) {
        std::cout << brand << ": cannot put " << volume << " L - not enough space\n";
        return false;
    }
    usedVolume += volume;
    std::cout << brand << ": put " << volume << " L of products\n";
    return true;
}

void Refrigerator::printInfo() const {
    std::cout << "[Refrigerator]\n";
    CoolingAppliance::printInfo();
    std::cout << "Capacity: " << capacity << " L, used: " << usedVolume << " L\n\n";
}
