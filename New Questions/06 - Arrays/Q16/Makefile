build: main.c module.c module.h
	gcc main.c module.c -o build

run: build
	./build

module.o: module.c module.h
	gcc -c module.c -o module.o

gTest: module.o module_test.cpp module.h
	g++ module.o module_test.cpp -lgtest_main -lgtest -pthread -o gTest

test: gTest
	./gTest

clean:
	rm -f build module.o gTest

.PHONY: run test clean