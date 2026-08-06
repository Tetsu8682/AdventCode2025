all: battery.o prog

battery.o: battery.cpp
	g++ -c -g battery.cpp

prog: main.cpp battery.o
	g++ -g main.cpp battery.o -o prog