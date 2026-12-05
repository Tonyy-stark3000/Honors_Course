emi_app: main.c module.c module.h
	gcc main.c module.c -o emi_app -lm

run: emi_app
	./emi_app

module.o: module.c module.h
	gcc -c module.c -o module.o

loan_test: module.o module_test.cpp module.h
	g++ module.o module_test.cpp -lgtest_main -lgtest -pthread -o loan_test -lm

test: loan_test
	./loan_test

clean:
	rm -f emi_app module.o loan_test

.PHONY: run test clean