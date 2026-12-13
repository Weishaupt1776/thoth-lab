/*
 * Name: David
 * Date: 12/13/2026
 * Project: wordcount.c
 * Problem: K&R 2e, section 1.5.4. Book example code, not David's solution.
 *          Count lines, words, and characters in the input.
 * Changes: main() is written as int main(void), and main returns 0.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address wordcount.c
 */

#include <stdio.h>

#define IN  1 /* inside a word */
#define OUT 0 /* outside a word */

/* count lines, words, and characters in input */
int main(void)
{
	int c, nl, nw, nc, state;

	state = OUT;
	nl = nw = nc = 0;
	while ((c = getchar()) != EOF) {
		++nc;
		if (c == '\n')
			++nl;
		if (c == ' ' || c == '\n' || c == '\t')
			state = OUT;
		else if (state == OUT) {
			state = IN;
			++nw;
		}
	}
	printf("%d %d %d\n", nl, nw, nc);
	return 0;
}
