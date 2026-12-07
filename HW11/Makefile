all: prog

prog: main.o temp_api.o
	gcc -o prog main.o temp_api.o

main.o: main.c temp_api.h
	gcc -c -o main.o main.c

func.o: temp_api.c
	gcc -c -o temp_api.o temp_api.c
clean:
	del prog.exe

.PHONY: clean