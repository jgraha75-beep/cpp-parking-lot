#ifndef PARKING_LOT_H
#define PARKING_LOT_H

#include "Vehicle.h"
#include <iostream>
#include <vector>


class ParkingLot {
private:
    int totalRows;
    int spotsPerRow;
    std::vector<std::vector<Vehicle>> parkingSpots;

public:
    ParkingLot(int rows, int spotsPerRow);

    int getAvailableSpots() const;
    void parkVehicle(const Vehicle& vehicle);
    void leaveSpot(const std::string& name);
    void printParkingStatus() const;

    // New method for saving data to a file
    void saveDataToFile(const std::string& filename) const;
};

#endif // PARKING_LOT_H
