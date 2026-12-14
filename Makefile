all: main.o readfile.o
	gcc readfile.o main.o -o app

main.o: main.c headers/readfile.h
	gcc -c main.c -o main.o

readfile.o: scripts/readfile.c headers/readfile.h
	gcc -c scripts/readfile.c -o readfile.o

clean:
	rm -rf app *.o