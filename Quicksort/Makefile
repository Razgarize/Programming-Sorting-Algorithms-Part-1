CC = g++
CFLAGS = -g -Wall -Wextra

default: quicksort

quicksort: quicksort.o quicksort.h main.o
	$(CC) $(CFLAGS) quicksort.o main.o -o quicksort.exe
	rm *.o

quicksort.o: quicksort.cpp quicksort.h
	$(CC) $(CFLAGS) quicksort.cpp -c

main.o: main.cpp quicksort.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o quicksort.o quicksort.exe main.o