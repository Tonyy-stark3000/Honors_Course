fault_app: main.c module.c module.h
	gcc main.c module.c -o fault_app

run: fault_app
	./fault_app

module.o: module.c module.h
	gcc -c module.c -o module.o

fault_test: module.o module_test.cpp module.h
	g++ module.o module_test.cpp -lgtest_main -lgtest -pthread -o fault_test

test: fault_test
	./fault_test

clean:
	rm -f fault_app module.o fault_test

.PHONY: run test clean