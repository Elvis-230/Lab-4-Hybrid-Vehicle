#ifndef HYBRIDVEHICLE_H
#define HYBRIDVEHICLE_H

#include "GasolineVehicle.h"
#include "ElectricVehicle.h"

class HybridVehicle : public GasolineVehicle, public ElectricVehicle {
private:
    double electricMiles;
    double totalKWh;

public:
    HybridVehicle() : electricMiles(0), totalKWh(0) {}

    void setElectricMiles(double m) {
        electricMiles = m;
    }

    void setTotalkWh(double k) {
        totalKWh = k;
    }

    double calcMPGe() const {
        if (totalKWh == 0) return 0;
        return electricMiles / (totalKWh / 33.7);
    }

    double costPerMile(double costPerGallon) const {
        double electricityCostPerkWh = 0.24;
        double costElectric = totalKWh * electricityCostPerkWh;

        if (electricMiles == 0) return 0;
        return costElectric / electricMiles;
    }
};

#endif