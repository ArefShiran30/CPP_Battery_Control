//
// Created by aref on 12/19/26.
//
#include "Battery.h"

Battery::Battery()


    : id(0), voltage(0.0), chargeLevel(0.0) {
}

void Battery::setID(int value) {
    id = value;
}


void Battery::setChargeLevel(double value) {
    if (value >= 0.0 and value <= 100.0) {

        this->chargeLevel = value;
    }


}


void Battery::setVoltage(double value) {

    this->voltage = value;
}



double Battery::getVoltage() const {

return this->voltage;

}




double Battery::getChargeLevel() const {

        return this->chargeLevel;


}



bool Battery::isLowBattery() const {

return this->chargeLevel < 20 ;


}

