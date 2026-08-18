CXX ?= c++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -pedantic

TARGET := parking_lot
SOURCES := main.cpp parkingLot.cpp Vehicle.cpp
TEST_TARGET := parking_lot_tests
TEST_SOURCES := tests/parkingLot_tests.cpp parkingLot.cpp Vehicle.cpp

.PHONY: all test clean

all: $(TARGET)

$(TARGET): $(SOURCES) parkingLot.h Vehicle.h
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

test: $(TEST_TARGET)
	./$(TEST_TARGET)

$(TEST_TARGET): $(TEST_SOURCES) parkingLot.h Vehicle.h
	$(CXX) $(CXXFLAGS) $(TEST_SOURCES) -o $(TEST_TARGET)

clean:
	rm -f $(TARGET) $(TEST_TARGET) parking_data.txt test_parking_data.txt
