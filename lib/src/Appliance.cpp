#include "Appliance.h"
#include <iostream>

Appliance::Appliance(const std::string& brand, int power)
    : brand(brand), power(power), isOn(false) {}

void Appliance::turnOn() {
    isOn = true;
    std::cout << brand << ": turned on\n";
}

void Appliance::turnOff() {
    isOn = false;
    std::cout << brand << ": turned off\n";
}

double Appliance::dailyEnergy() const {
    return isOn ? power * 24 / 1000.0 : 0;
}

void Appliance::printInfo() const {
    std::cout << "Brand: " << brand << ", power: " << power << " W, "
              << (isOn ? "on" : "off") << ", energy: " << dailyEnergy() << " kWh/day\n";
}
