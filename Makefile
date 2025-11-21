CC = gcc
CFLAGS = -Wall -g

all: atof_test

atof_test: main.o atof.o
	$(CC) $(CFLAGS) -o atof_test main.o atof.o -lm

main.o: main.c atof.h
	$(CC) $(CFLAGS) -c main.c

atof.o: atof.c atof.h
	$(CC) $(CFLAGS) -c atof.c

clean:
	rm -f *.o atof_test