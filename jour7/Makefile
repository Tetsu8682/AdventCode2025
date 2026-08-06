all: teleporter.o prog

teleporter.o: teleporter.cpp
	g++ -c -g teleporter.cpp

prog: main.cpp teleporter.o
	g++ -g main.cpp teleporter.o -o prog