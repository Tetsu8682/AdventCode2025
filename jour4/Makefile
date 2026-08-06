all: cupboard.o prog

cupboard.o: cupboard.cpp
	g++ -c -g cupboard.cpp

prog: main.cpp cupboard.o
	g++ -g main.cpp cupboard.o -o prog