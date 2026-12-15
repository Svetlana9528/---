CC = gcc
CFLAGS = -Wall -Wextra

all: program

program: src/main.c src/arrays.c
	$(CC) $(CFLAGS) src/main.c src/arrays.c -o program

test: tests/test_arrays.c src/arrays.c
	$(CC) $(CFLAGS) tests/test_arrays.c src/arrays.c -o test_program
	./test_program

clean:
	rm -f program test_program