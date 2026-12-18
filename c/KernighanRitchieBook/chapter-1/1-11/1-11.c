/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-11.c
 * Problem: Describe how you would test the word-count program, and which inputs are most likely to reveal bugs.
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


// An immediate but I see is that the 'state' variable may be set to OUT unnecessarily in the if statement. This can happen if 'state' was already set to OUT.
// This program would could characters like ';' and '-' and words when this should not be the case leading to an incorrect value for 'nw'
// I would keep the testing simple and just write various input and checking the output
