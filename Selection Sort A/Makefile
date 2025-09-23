CC = g++
CFLAGS = -g -Wall -Wextra

default: selectionSortA

selectionSortA: selectionSortA.o selectionSortA.h main.o
	$(CC) $(CFLAGS) selectionSortA.o main.o -o selectionSortA.exe
	rm *.o

selectionSortA.o: selectionSortA.cpp selectionSortA.h
	$(CC) $(CFLAGS) selectionSortA.cpp -c

main.o: main.cpp selectionSortA.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o selectionSortA.o selectionSortA.exe main.o