#ifndef ELECTRICVEHICLE_H
#define ELECTRICVEHICLE_H

#include "Vehicle.h"

class ElectricVehicle : virtual public Vehicle {
protected:
    double kWh;

public:
    ElectricVehicle() : kWh(0) {}

    void setKWh(double k) {
        kWh = k;
    }

    double calcMPGe() const {
        if (kWh == 0) return 0;
        return miles / (kWh / 33.7);
    }
};

#endif