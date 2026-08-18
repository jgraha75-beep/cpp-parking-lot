# C++ Parking-Lot Management System

A menu-driven academic capstone that models a configurable parking lot and its core user workflows.

## What it demonstrates

- Object-oriented design with `Vehicle` and `ParkingLot` classes
- Constructors, encapsulated fields, getter methods, and object composition
- A two-dimensional `std::vector` for row-and-spot storage
- Nested iteration for searching, counting, status display, and persistence
- Menu-driven input and text-file output
- Edge-case handling for a full lot and an unknown vehicle owner

## Features

- Park a vehicle in the first available spot
- Release a spot by owner name
- Count available spaces
- Print occupied-space details
- Save the current lot state to `parking_data.txt`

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

The test target covers initial capacity, normal parking, full-lot handling, an unknown owner, releasing a vehicle, and text-file persistence.

To remove the compiled executable and generated data file:

```bash
make clean
```

## Verification

The project was compiled with `clang++ -std=c++17` and smoke-tested by parking a vehicle, checking availability, printing status, releasing the vehicle, and confirming that availability returned to the full 50 spaces. `make test` also checks the focused edge cases above.

## Portfolio note

This is a learning project. It demonstrates software fundamentals and workflow modeling; it is not presented as a production parking system.
