CC = gcc
CFLAGS = -Wall -Wextra

all: clean exe run 

exe: main.c
	$(CC) -o $@ $(CFLAGS) $^
	
.PHONY: all clean run

run: exe
	./exe

clean:
	rm -f exe
