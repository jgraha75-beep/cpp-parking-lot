CXX ?= c++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -pedantic

TARGET := parking_lot
SOURCES := main.cpp parkingLot.cpp Vehicle.cpp

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCES) parkingLot.h Vehicle.h
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET) parking_data.txt
