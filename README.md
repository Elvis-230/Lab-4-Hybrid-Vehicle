# Lab-4-Hybrid-Vehicle
# Hybrid Vehicle Lab (C++)

Elvis Chen

## Description:
This project implements a HybridVehicle using multiple inheritance in C++.

## Architecture:
Vehicle (base class)
├── GasolineVehicle
├── ElectricVehicle
└── HybridVehicle

## Features:
- MPG calculation
- MPGe calculation
- Cost per mile calculation

## Compile:
g++ main.cpp -o main

## Run:
./main

## Run Tests:
g++ test.cpp -o test
./test

## Assumptions:
- 1 gallon = 33.7 kWh
- Electricity cost = $0.24 per kWh