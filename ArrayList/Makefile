all: main.o ArrayList.o
	g++ main.o ArrayList.o -o ArrayList -g

main.o: main.cpp
	g++ -c main.cpp -o main.o -g

ArrayList.o: ArrayList.cpp
	g++ -c ArrayList.cpp -o ArrayList.o -g

clean: 
	rm -f *.o ArrayList