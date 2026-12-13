/*
 * Name: David
 * Date: 12/13/2026
 * Project: cat.c
 * Problem: K&R 2e, section 7.6. Book example code, not David's solution.
 *          Concatenate named files, or standard input, to standard output.
 * Changes: main() is written as int main(int argc, char *argv[]). <stdlib.h> is included for exit. This is the section 7.6 listing (the 7.5 cat plus error messages).
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address cat.c
 */

#include <stdio.h>
#include <stdlib.h>

void filecopy(FILE *, FILE *);

/* cat: concatenate files, version 2 */
int main(int argc, char *argv[])
{
	FILE *fp;
	char *prog = argv[0]; /* program name for errors */

	if (argc == 1) /* no args; copy standard input */
		filecopy(stdin, stdout);
	else
		while (--argc > 0)
			if ((fp = fopen(*++argv, "r")) == NULL) {
				fprintf(stderr, "%s: can't open %s\n", prog, *argv);
				exit(1);
			} else {
				filecopy(fp, stdout);
				fclose(fp);
			}
	if (ferror(stdout)) {
		fprintf(stderr, "%s: error writing stdout\n", prog);
		exit(2);
	}
	exit(0);
}

/* filecopy: copy file ifp to file ofp */
void filecopy(FILE *ifp, FILE *ofp)
{
	int c;

	while ((c = getc(ifp)) != EOF)
		putc(c, ofp);
}
