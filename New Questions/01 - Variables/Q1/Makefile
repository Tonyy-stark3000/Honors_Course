# Most basic version of makefile

# motor_power: main.c calc.c calc.h
# 	gcc main.c calc.c -o motor_power

CC = gcc
CXX = g++
TARGET = motor_power
TEST_TARGET = motor_test

SOURCES = main.c calc.c
HEADERS = calc.h

$(TARGET): $(SOURCES) $(HEADERS)
	$(CC) $(SOURCES) -o $(TARGET)

$(TEST_TARGET): calc.c calc_test.cpp $(HEADERS)
	$(CXX) calc.c calc_test.cpp -lgtest_main -lgtest -pthread -o $(TEST_TARGET)

run: $(TARGET)
	./$(TARGET)

test: $(TEST_TARGET)
	./$(TEST_TARGET)

clean:
	rm -f $(TARGET) $(TEST_TARGET)

.PHONY: run test clean
