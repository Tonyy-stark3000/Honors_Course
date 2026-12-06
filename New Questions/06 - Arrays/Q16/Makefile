cycle_time_app: main.c module.c module.h
	gcc main.c module.c -o cycle_time_app

run: cycle_time_app
	./cycle_time_app

module.o: module.c module.h
	gcc -c module.c -o module.o

cycle_time_test: module.o module_test.cpp module.h
	g++ module.o module_test.cpp -lgtest_main -lgtest -pthread -o cycle_time_test

test: cycle_time_test
	./cycle_time_test

clean:
	rm -f cycle_time_app module.o cycle_time_test

.PHONY: run test clean