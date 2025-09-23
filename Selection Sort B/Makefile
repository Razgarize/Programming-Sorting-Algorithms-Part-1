CC = g++
CFLAGS = -g -Wall -Wextra

default: selectionSortB

selectionSortB: selectionSortB.o selectionSortB.h main.o
	$(CC) $(CFLAGS) selectionSortB.o main.o -o selectionSortB.exe
	rm *.o

selectionSortB.o: selectionSortB.cpp selectionSortB.h
	$(CC) $(CFLAGS) selectionSortB.cpp -c

main.o: main.cpp selectionSortB.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o selectionSortB.o selectionSortB.exe main.o