#include <iostream>
#include "HybridVehicle.h"

using namespace std;

int main() {
    HybridVehicle hv;

    // Test 1
    hv.setElectricMiles(100);
    hv.setTotalkWh(33.7);
    cout << hv.calcMPGe() << endl;

    // Test 2
    hv.setElectricMiles(200);
    hv.setTotalkWh(50);
    cout << hv.calcMPGe() << endl;

    // Test 3
    hv.setElectricMiles(0);
    hv.setTotalkWh(10);
    cout << hv.calcMPGe() << endl;

    // Test 4
    hv.setElectricMiles(150);
    hv.setTotalkWh(0);
    cout << hv.calcMPGe() << endl;

    // Test 5
    hv.setElectricMiles(300);
    hv.setTotalkWh(70);
    cout << hv.calcMPGe() << endl;

    // Test 6
    cout << hv.costPerMile(3.10) << endl;

    // Test 7
    hv.setElectricMiles(500);
    hv.setTotalkWh(100);
    cout << hv.costPerMile(3.10) << endl;

    // Test 8
    hv.setElectricMiles(1);
    hv.setTotalkWh(1);
    cout << hv.calcMPGe() << endl;

    // Test 9
    hv.setElectricMiles(1000);
    hv.setTotalkWh(200);
    cout << hv.calcMPGe() << endl;

    // Test 10
    hv.setElectricMiles(250);
    hv.setTotalkWh(60);
    cout << hv.costPerMile(3.10) << endl;

    return 0;
}