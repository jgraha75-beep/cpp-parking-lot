# C++ Parking-Lot Management System

A C++ course capstone for a menu-driven parking lot with configurable rows and spots.

## What is in it

- `Vehicle` and `ParkingLot` classes
- A two-dimensional `std::vector` that represents rows and parking spots
- Menu input for parking, releasing, counting, and displaying vehicles
- A text-file export of occupied spaces
- Checks for a full lot and an unknown vehicle owner

## Features

- Park a vehicle in the first available spot
- Release a spot by owner name
- Count available spaces
- Print occupied-space details
- Export occupied spaces to `parking_data.txt`

## Build and run

Requires a C++17-compatible compiler.

```bash
make
./parking_lot
```

Run the focused behavior checks:

```bash
make test
```

The test target checks initial capacity, parking, a full lot, an unknown owner, releasing a vehicle, and text-file export.

To remove the compiled executable and generated data file:

```bash
make clean
```

## Checked behavior

The program was compiled with `clang++ -std=c++17`. A manual run confirmed parking, availability, status display, release, and a return to 50 open spaces. `make test` covers the smaller test cases above.

## Scope

This project writes a readable parking report; it does not load a saved report back into the application.
