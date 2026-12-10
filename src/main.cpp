#include "Refrigerator.h"
#include "Freezer.h"
#include <iostream>

int main() {
    Refrigerator fridge("Samsung", 150, 300);
    Freezer freezer("Atlant", 120, 5);

    std::cout << "##### Initial state #####\n";
    fridge.printInfo();
    freezer.printInfo();

    std::cout << "##### Using the appliances #####\n";
    fridge.turnOn();
    fridge.setTemperature(3);
    fridge.setTemperature(-5);
    fridge.addProducts(120);
    fridge.addProducts(250);

    freezer.turnOn();
    freezer.setTemperature(-20);
    freezer.fastFreeze();
    freezer.turnOff();

    std::cout << "\n##### All appliances through base class pointer #####\n";
    Appliance* appliances[] = {&fridge, &freezer};
    for (Appliance* appliance : appliances) {
        appliance->printInfo();
    }

    return 0;
}
