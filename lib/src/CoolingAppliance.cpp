#include "CoolingAppliance.h"
#include <iostream>

CoolingAppliance::CoolingAppliance(const std::string& brand, int power,
                                   int minTemperature, int maxTemperature, int temperature)
    : Appliance(brand, power), temperature(temperature),
      minTemperature(minTemperature), maxTemperature(maxTemperature) {}

bool CoolingAppliance::setTemperature(int newTemperature) {
    if (newTemperature < minTemperature || newTemperature > maxTemperature) {
        std::cout << brand << ": " << newTemperature << " C is out of range ("
                  << minTemperature << ".." << maxTemperature << " C)\n";
        return false;
    }
    temperature = newTemperature;
    std::cout << brand << ": temperature set to " << temperature << " C\n";
    return true;
}

void CoolingAppliance::printInfo() const {
    Appliance::printInfo();
    std::cout << "Temperature: " << temperature << " C (range "
              << minTemperature << ".." << maxTemperature << " C)\n";
}
