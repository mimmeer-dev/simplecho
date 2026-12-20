#include <stdio.h>
int main(int argc, char **argv) {
	if (argc==1) { fprintf(stderr, "USAGE:\nsimplecho [string]\n");
				  return 1; }
	for (int i=1; i<argc; i++) {
		if (i!=argc-1) printf("%s ", argv[i]);
		else printf("%s\n", argv[i]); }
    return 0;
}
// The original goal was a 10-line echo. I did that here. Including this comment.