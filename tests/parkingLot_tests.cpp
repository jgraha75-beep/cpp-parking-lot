#include "../parkingLot.h"

#include <cassert>
#include <fstream>
#include <string>

int main() {
    ParkingLot lot(1, 2);
    assert(lot.getAvailableSpots() == 2);

    lot.parkVehicle(Vehicle("Jahmeir", "Honda Civic", "ABC-123"));
    assert(lot.getAvailableSpots() == 1);

    lot.parkVehicle(Vehicle("Taylor", "Toyota Camry", "XYZ-789"));
    assert(lot.getAvailableSpots() == 0);

    // A full lot should not reduce availability below zero.
    lot.parkVehicle(Vehicle("Morgan", "Ford Focus", "FULL-01"));
    assert(lot.getAvailableSpots() == 0);

    // An unknown owner should leave the current state unchanged.
    lot.leaveSpot("Unknown");
    assert(lot.getAvailableSpots() == 0);

    lot.leaveSpot("Jahmeir");
    assert(lot.getAvailableSpots() == 1);

    const std::string outputPath = "test_parking_data.txt";
    lot.saveDataToFile(outputPath);
    std::ifstream saved(outputPath);
    const std::string contents((std::istreambuf_iterator<char>(saved)),
                               std::istreambuf_iterator<char>());
    assert(contents.find("Taylor") != std::string::npos);

    return 0;
}
