#include <stdio.h>
int main(int argc, char **argv) {
	for (int i=1; i<argc; i++) {
		printf("%s", argv[i]);
		if (i!=argc-1) printf(" ");
		else printf("\n");
	}
    return 0;
}
// The original goal was a 10-line echo. I did that here. Including this comment.