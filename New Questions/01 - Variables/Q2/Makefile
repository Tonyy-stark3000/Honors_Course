stock_app: main.c module.c module.h
	gcc main.c module.c -o stock_app

run: stock_app
	./stock_app

module.o: module.c module.h
	gcc -c module.c -o module.o

stock_test: module.o module_test.cpp module.h
	g++ module.o module_test.cpp -lgtest_main -lgtest -pthread -o stock_test

test: stock_test
	./stock_test

clean:
	rm -f stock_app module.o stock_test

.PHONY: stock_app run stock_test clean