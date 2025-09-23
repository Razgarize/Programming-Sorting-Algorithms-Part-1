CC = g++
CFLAGS = -g -Wall -Wextra

default: Selection\ Sort\ B

Selection\ Sort\ B: Selection\ Sort\ B.o Selection\ Sort\ B.h main.o
	$(CC) $(CFLAGS) Selection\ Sort\ B.o main.o -o Selection\ Sort\ B.exe
	rm *.o

Selection\ Sort\ B.o: Selection\ Sort\ B.cpp Selection\ Sort\ B.h
	$(CC) $(CFLAGS) Selection\ Sort\ B.cpp -c

main.o: main.cpp Selection\ Sort\ B.h
	$(CC) $(CFLAGS) main.cpp -c

clean:
	rm -f *.o Selection\ Sort\ B.o Selection\ Sort\ B.exe main.o