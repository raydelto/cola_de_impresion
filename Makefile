all: cola
	
cola: Elemento.o Cola.o main.o
	g++ Elemento.o Cola.o main.o -o cola

Elemento.o: Elemento.h Elemento.cpp
	g++ -c Elemento.cpp

Cola.o: Cola.h Cola.cpp Elemento.h
	g++ -c Cola.cpp

main.o: main.cpp Elemento.h Cola.h
	g++ -c main.cpp

clean:
	rm *.o&&rm cola

