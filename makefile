all: cyc.o cyc_fun.o
	gcc cyc.o cyc_fun.o && rm *.o

cyc.o: cyc.c
	gcc -c cyc.c 

cyc_fun.o: cyc_fun.c
	gcc -c cyc_fun.c 