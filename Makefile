CXX=g++
CXXFLAGS=-Wall -O0 -g 
SRC=src
BUILD=build

.PHONY: all clean

all: main

main: $(SRC)/main.cpp $(BUILD)/Snake.o $(BUILD)/Grid.o
	$(CXX) $(CXXFLAGS) -o $(BUILD)/$@ $^

$(BUILD)/%.o: $(SRC)/%.cpp
	$(CXX) $(CXXFLAGS) -c -o $@ $^

clean:
	rm -rf $(BUILD)/*

