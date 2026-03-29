#ifndef GASOLINEVEHICLE_H
#define GASOLINEVEHICLE_H

#include "Vehicle.h"

class GasolineVehicle : virtual public Vehicle {
protected:
    double gallons;

public:
    GasolineVehicle() : gallons(0) {}

    void setGallons(double g) {
        gallons = g;
    }

    double calcMPG() const {
        if (gallons == 0) return 0;
        return miles / gallons;
    }
};

#endif