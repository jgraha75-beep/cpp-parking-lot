#include "parkingLot.h"
#include <iostream>
#include <fstream>

ParkingLot::ParkingLot(int rows, int spotsPerRow)
    : totalRows(rows), spotsPerRow(spotsPerRow), parkingSpots(rows, std::vector<Vehicle>(spotsPerRow)) {}

int ParkingLot::getAvailableSpots() const {
    int availableSpots = 0;
    for (int i = 0; i < totalRows; ++i) {
        for (int j = 0; j < spotsPerRow; ++j) {
            if (parkingSpots[i][j].getName().empty()) {
                ++availableSpots;
            }
        }
    }
    return availableSpots;
}

void ParkingLot::parkVehicle(const Vehicle& vehicle) {
    for (int i = 0; i < totalRows; ++i) {
        for (int j = 0; j < spotsPerRow; ++j) {
            if (parkingSpots[i][j].getName().empty()) {
                parkingSpots[i][j] = vehicle;
                std::cout << "Vehicle parked in Row " << i + 1 << ", Spot " << j + 1 << std::endl;
                return;
            }
        }
    }
    std::cout << "Parking lot is full." << std::endl;
}

void ParkingLot::leaveSpot(const std::string& name) {
    for (int i = 0; i < totalRows; ++i) {
        for (int j = 0; j < spotsPerRow; ++j) {
            if (parkingSpots[i][j].getName() == name) {
                parkingSpots[i][j] = Vehicle(); // Assuming you have a default constructor in Vehicle
                std::cout << "Vehicle removed from Row " << i + 1 << ", Spot " << j + 1 << std::endl;
                return;
            }
        }
    }
    std::cout << "Vehicle with name '" << name << "' not found." << std::endl;
}

void ParkingLot::printParkingStatus() const {
    std::cout << "Parking Status:" << std::endl;
    for (int i = 0; i < totalRows; ++i) {
        for (int j = 0; j < spotsPerRow; ++j) {
            const Vehicle& vehicle = parkingSpots[i][j];
            if (!vehicle.getName().empty()) {
                std::cout << "Row " << i + 1 << ", Spot " << j + 1 << " - "
                          << "Name: " << vehicle.getName() << ", "
                          << "Make/Model: " << vehicle.getMakeModel() << ", "
                          << "License Plate: " << vehicle.getLicensePlate() << std::endl;
            }
        }
    }
}

void ParkingLot::saveDataToFile(const std::string& filename) const {
    std::ofstream outFile(filename);
    if (!outFile.is_open()) {
        std::cerr << "Failed to open the file for writing." << std::endl;
        return;
    }

    for (int i = 0; i < totalRows; ++i) {
        for (int j = 0; j < spotsPerRow; ++j) {
            const Vehicle& vehicle = parkingSpots[i][j];
            if (!vehicle.getName().empty()) {
                outFile << "Row " << i + 1 << ", Spot " << j + 1 << " - "
                        << "Name: " << vehicle.getName() << ", "
                        << "Make/Model: " << vehicle.getMakeModel() << ", "
                        << "License Plate: " << vehicle.getLicensePlate() << std::endl;
            }
        }
    }

    outFile.close();
    std::cout << "Data saved to " << filename << std::endl;
}
