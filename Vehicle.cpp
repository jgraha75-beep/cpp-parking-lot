// Vehicle.cpp
#include "Vehicle.h"

// Default constructor
Vehicle::Vehicle() : name(""), makeModel(""), licensePlate("") {}

// Parameterized constructor
Vehicle::Vehicle(const std::string& name, const std::string& makeModel, const std::string& licensePlate)
    : name(name), makeModel(makeModel), licensePlate(licensePlate) {}

const std::string& Vehicle::getName() const {
    return name;
}

const std::string& Vehicle::getMakeModel() const {
    return makeModel;
}

const std::string& Vehicle::getLicensePlate() const {
    return licensePlate;
}
