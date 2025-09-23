CC = g++
CFLAGS = -g -Wall -Wextra

default: mergesort

mergesort: mergesort.o mergesort.h main.o
	$(CC) $(CFLAGS) mergesort.o main.o -o mergesort.exe
	rm *.o

mergesort.o: mergesort.cpp mergesort.h
	$(CC) $(CFLAGS) mergesort.cpp -c

main.o: main.cpp mergesort.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o mergesort.o mergesort.exe main.o