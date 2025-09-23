CC = g++
CFLAGS = -g -Wall -Wextra

default: Merge\ Sort

Merge\ Sort: Merge\ Sort.o Merge\ Sort.h main.o
	$(CC) $(CFLAGS) Merge\ Sort.o main.o -o Merge\ Sort.exe
	rm *.o

Merge\ Sort.o: Merge\ Sort.cpp Merge\ Sort.h
	$(CC) $(CFLAGS) Merge\ Sort.cpp -c

main.o: main.cpp Merge\ Sort.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o Merge\ Sort.o Merge\ Sort.exe main.o