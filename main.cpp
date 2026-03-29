#include <iostream>
#include "HybridVehicle.h"

using namespace std;

int main() {
    HybridVehicle aHybrid;

    double miles = 300;
    aHybrid.setElectricMiles(miles);
    aHybrid.setTotalkWh(70.0);

    double MPGe = aHybrid.calcMPGe();
    cout << "MPGe: " << MPGe << endl;

    double costOfOneGallon = 3.10;
    double costPerMile = aHybrid.costPerMile(costOfOneGallon);

    cout << "Cost per mile: " << costPerMile << endl;

    return 0;
}