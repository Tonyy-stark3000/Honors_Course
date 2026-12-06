Readiness_Index: main.c module.c module.h
	gcc main.c module.c -o Readiness_Index

run: Readiness_Index
	./Readiness_Index

module.o: module.c module.h
	gcc -c module.c -o module.o

Index_Test: module.o module_test.cpp module.h
	g++ module.o module_test.cpp -lgtest_main -lgtest -pthread -o Index_Test

test: Index_Test
	./Index_Test

clean: 
	rm -f Readiness_Index module.o Index_Test

.PHONY: run test clean
