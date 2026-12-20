#include <iostream>
#include "Battery.h"

int main() {
    Battery b1;
    Battery b2;
    Battery b3;
    Battery b4;


    b1.setChargeLevel(20);
    b1.setVoltage(12.5);
    b1.setID(110);


    b2.setChargeLevel(50);
    b3.setChargeLevel(150);
    b4.setChargeLevel(10);




    std::cout << b1.getChargeLevel() << std::endl;
    std::cout << b1.getVoltage() << std::endl;
    std::cout << std::boolalpha;
    std::cout << b1.isLowBattery() << std::endl;
    std::cout << b2.isLowBattery() << std::endl;
    std::cout << b3.isLowBattery() << std::endl;
    std::cout << b4.isLowBattery() << std::endl;


    return 0;
}