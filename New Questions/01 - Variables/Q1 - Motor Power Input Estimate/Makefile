# motor_power: main.c calc.c calc.h
# 	gcc main.c calc.c -o motor_power


CC = gcc
TARGET = motor_power
SOURCES = main.c calc.c
HEADERS = calc.h

run: $(TARGET)
	./$(TARGET)

$(TARGET): $(SOURCES) $(HEADERS)
	$(CC) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: run clean
