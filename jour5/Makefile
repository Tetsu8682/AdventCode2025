all: range.o prog

range.o: range.cpp
	g++ -c -g range.cpp

prog: main.cpp range.o
	g++ -g main.cpp range.o -o prog