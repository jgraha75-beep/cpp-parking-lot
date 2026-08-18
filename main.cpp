#include "parkingLot.h"
#include <iostream>

using namespace std;

int main() {
    ParkingLot parkingLot(5, 10); // Example: Create a parking lot with 5 rows and 10 spots per row

    while (true) {
        cout << "Parking Lot Management System" << endl;
        cout << "1. Park a vehicle" << endl;
        cout << "2. Leave the parking lot" << endl;
        cout << "3. Check available spots" << endl;
        cout << "4. View Parking Status" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";

        int choice;
        cin >> choice;

        switch (choice) {
            case 1: {
                // Park a vehicle
                string name, makeModel, licensePlate;
                cin.ignore();
                cout << "Enter your name: ";
                getline(cin, name);
                cout << "Enter make/model: ";
                getline(cin, makeModel);
                cout << "Enter license plate: ";
                getline(cin, licensePlate);
            
                Vehicle vehicle(name, makeModel, licensePlate);
                parkingLot.parkVehicle(vehicle);
            
                // Save data to file after parking a vehicle
                parkingLot.saveDataToFile("parking_data.txt");
                break;
            }
            case 2: {
                // Leave the parking lot
                string name;
                cin.ignore();
                cout << "Enter your name: ";
                getline(cin, name);

                parkingLot.leaveSpot(name);
                parkingLot.saveDataToFile("parking_data.txt");
                break;
            }
            case 3:
                // Check available spots
                cout << "Available spots: " << parkingLot.getAvailableSpots() << endl;
                break;
            case 4:
                // View Parking Status
                parkingLot.printParkingStatus();
                break;
            case 5:
                // Exit the program
                parkingLot.saveDataToFile("parking_data.txt");
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}
