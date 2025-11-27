CC := g++
CXXFLAGS := -std=c++17 -O2 -Wall -Wextra
TARGET := number_guess_game
SRC := number_guess_game.cpp

.PHONY: all build run clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CXXFLAGS) $(SRC) -o $(TARGET)

build: all

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
