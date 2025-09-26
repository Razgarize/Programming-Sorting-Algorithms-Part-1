CC = g++
CFLAGS = -g -Wall -Wextra
HEADERS = mergesort.h quicksort.h selectionSortA.h selectionSortB.h helper.h
OBJECTS = mergesort.o quicksort.o selectionSortA.o selectionSortB.o main.o helper.o

default: final

final: $(HEADERS) $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o final.exe
	rm *.o

main.o: main.cpp $(HEADERS)
	$(CC) $(CFLAGS) main.cpp -c

mergesort.o: mergesort.cpp mergesort.h
	$(CC) $(CFLAGS) mergesort.cpp -c

quicksort.o: quicksort.cpp quicksort.h
	$(CC) $(CFLAGS) quicksort.cpp -c

selectionSortA.o: selectionSortA.cpp selectionSortA.h
	$(CC) $(CFLAGS) selectionSortA.cpp -c

selectionSortB.o: selectionSortB.cpp selectionSortB.h
	$(CC) $(CFLAGS) selectionSortB.cpp -c

helper.o: helper.cpp helper.h
	$(CC) $(CFLAGS) helper.cpp -c

clean:
	rm -f *.o final.exe 