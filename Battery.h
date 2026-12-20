//
// Created by aref on 12/19/26.
//

#ifndef UNTITLED_BATTERY_H
#define UNTITLED_BATTERY_H
class Battery {
private:
    int id;
    double voltage;
    double chargeLevel;
public:
    Battery();
    void setID(int value);
    void setVoltage(double value);
    void setChargeLevel(double value);
    double getVoltage() const;
    double getChargeLevel() const;
    bool isLowBattery() const;
};

#endif //UNTITLED_BATTERY_H
