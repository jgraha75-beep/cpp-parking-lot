// Vehicle.h
#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

class Vehicle {
private:
    std::string name;
    std::string makeModel;
    std::string licensePlate;

public:
    // Constructors
    Vehicle(); // Add a default constructor
    Vehicle(const std::string& name, const std::string& makeModel, const std::string& licensePlate);

    // Getter functions
    const std::string& getName() const;
    const std::string& getMakeModel() const;
    const std::string& getLicensePlate() const;
};

#endif // VEHICLE_H
