all: launch

launch: main.o calc.o
	gcc main.o calc.o -o launch

main.o: main.c calc.h
	gcc -c calc.c

clean:
	rm -f *.o launch

