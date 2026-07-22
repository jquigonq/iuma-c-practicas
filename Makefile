CC = gcc
CFLAGS = -Wall -Wextra -std=c11

test: tests/test_utilidades.c src/utilidades.c
	$(CC) $(CFLAGS) -Iinclude -o build_test tests/test_utilidades.c src/utilidades.c
	./build_test

clean:
	rm -f build_test

.PHONY: test clean
