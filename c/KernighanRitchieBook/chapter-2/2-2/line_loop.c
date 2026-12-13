/*
 * Name: David
 * Date: 12/13/2026
 * Project: line_loop.c
 * Problem: K&R 2e, section 2.6. Book example code, not David's solution.
 *          The for loop that reads a line without a function call.
 * Changes: main() is written as int main(void), and main returns 0. Only the for loop is the book's fragment. The array, the terminating null, and main exist so the fragment compiles.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address line_loop.c
 */

#include <stdio.h>

#define LIM 1000

int main(void)
{
	int i;
	int c;
	char s[LIM];

	/* Book fragment, section 2.6: */
	for (i = 0; i < LIM - 1 && (c = getchar()) != '\n' && c != EOF; ++i)
		s[i] = c;
	s[i] = '\0'; /* not part of the book fragment */
	printf("%s\n", s); /* not part of the book fragment */
	return 0;
}
