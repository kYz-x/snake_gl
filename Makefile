CXX=g++
CXXFLAGS=-Wall -O2 -g
SRC=src
BUILD=build

.PHONY: all clean

all: main

main: $(SRC)/main.cpp
	$(CXX) $(CXXFLAGS) -o $(BUILD)/$@ $^

clean:
	rm -rf $(BUILD)/*

