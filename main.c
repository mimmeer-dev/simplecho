#include <stdio.h>

// This is a recreation of one of the last coding projects I made on my chromebook via Linux.
// It was made on the same chromebook.

// This is where it started.
int main(int argc, char **argv) {
    printf("Hello, World!\n");
	for (int i=0; i<argc; i++) {
		printf("%s\n", argv[i]);
	}
    return 0;
}