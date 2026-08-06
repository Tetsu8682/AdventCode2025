all: dial.o prog

dial.o: dial.cpp
	g++ -c dial.cpp

prog: main.cpp dial.o
	g++ main.cpp dial.o -o prog
