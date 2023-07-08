CPP=g++
SRC=src
BUILD=build

all: main

main: $(SRC)/main.c
	$(CPP) -o $(BUILD)/main $(SRC)/main.c


