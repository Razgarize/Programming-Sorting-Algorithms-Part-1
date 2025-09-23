CC = g++
CFLAGS = -g -Wall -Wextra

default: Selection\ Sort\ A

Selection\ Sort\ A: Selection\ Sort\ A.o Selection\ Sort\ A.h main.o
	$(CC) $(CFLAGS) Selection\ Sort\ A.o main.o -o Selection\ Sort\ A.exe
	rm *.o

Selection\ Sort\ A.o: Selection\ Sort\ A.cpp Selection\ Sort\ A.h
	$(CC) $(CFLAGS) Selection\ Sort\ A.cpp -c

main.o: main.cpp Selection\ Sort\ A.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o Selection\ Sort\ A.o Selection\ Sort\ A.exe main.o