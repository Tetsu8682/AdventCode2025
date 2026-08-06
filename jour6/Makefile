all: math.o prog

math.o: math.cpp
	g++ -c -g math.cpp

prog: main.cpp math.o
	g++ -g main.cpp math.o -o prog