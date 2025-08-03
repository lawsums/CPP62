main: main.o algs.o
	gcc main.o algs.o -o main
main.o: main.c algs.h
	gcc -c main.c -g
algs.o: algs.c algs.h
	gcc -c algs.c -g
clean:
	rm main.o algs.o 

