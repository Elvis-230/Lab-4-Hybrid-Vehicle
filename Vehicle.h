#ifndef VEHICLE_H
#define VEHICLE_H

class Vehicle {
protected:
    double miles;

public:
    Vehicle() : miles(0) {}

    void setMiles(double m) {
        miles = m;
    }

    double getMiles() const {
        return miles;
    }
};

#endif