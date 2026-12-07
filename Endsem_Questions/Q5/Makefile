
CC = gcc

CFLAGS = -std=c11 -Wall -Wextra -Wpedantic
CPPFLAGS = -Iinclude
LDLIBS = -lm

BUILD_DIR = build

MODULE = src/trip_analysis.c

.PHONY: all run test clean

# Build demonstration application

all: $(BUILD_DIR)/trip_demo


$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)


$(BUILD_DIR)/trip_demo: src/main.c $(MODULE) include/trip_analysis.h | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(CPPFLAGS) src/main.c $(MODULE) -o $@ $(LDLIBS)


# Run demonstration application

run: all
	./$(BUILD_DIR)/trip_demo


# Build unit tests

$(BUILD_DIR)/test_trip_analysis: tests/test_trip_analysis.c $(MODULE) include/trip_analysis.h | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(CPPFLAGS) tests/test_trip_analysis.c $(MODULE) -o $@ $(LDLIBS)


# Execute unit tests and save results

test: $(BUILD_DIR)/test_trip_analysis
	@./$(BUILD_DIR)/test_trip_analysis > test_results.txt; \
	status=$$?; \
	cat test_results.txt; \
	exit $$status


# Remove generated files

clean:
	rm -rf $(BUILD_DIR) test_results.txt