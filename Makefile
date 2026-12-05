CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17
BIN_DIR = bin
TARGET = $(BIN_DIR)/robotic_arm

all: $(TARGET)

$(TARGET): main.cpp RoboticArm.cpp RoboticArm.h
	mkdir -p $(BIN_DIR)
	$(CXX) $(CXXFLAGS) -o $(TARGET) main.cpp RoboticArm.cpp

test: $(TARGET)
	./$(TARGET)

clean:
	rm -rf $(BIN_DIR)

.PHONY: all test clean
