all:
	gcc -Wall main.c apc.c add.c sub.c mul.c div.c -o a.exe

clean:
	rm -f a.exe