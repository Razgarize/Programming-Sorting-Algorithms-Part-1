CC = g++
CFLAGS = -g -Wall -Wextra

default: Quicksort

Quicksort: Quicksort.o Quicksort.h main.o
	$(CC) $(CFLAGS) Quicksort.o main.o -o Quicksort.exe
	rm *.o

Quicksort.o: Quicksort.cpp Quicksort.h
	$(CC) $(CFLAGS) Quicksort.cpp -c

main.o: main.cpp Quicksort.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o Quicksort.o Quicksort.exe main.o