CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

all: lab16 self

lab16: main.c
	$(CC) $(CFLAGS) main.c -o lab16.exe

self: self.c
	$(CC) $(CFLAGS) self.c -o self.exe

clean:
	rm -f lab16.exe self.exe

.PHONY: all clean
