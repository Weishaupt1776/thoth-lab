/*
 * Name: David
 * Date: 12/13/2026
 * Project: linecount.c
 * Problem: K&R 2e, section 1.5.3. Book example code, not David's solution.
 *          Count lines in the input.
 * Changes: main() is written as int main(void), and main returns 0.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address linecount.c
 */

#include <stdio.h>

/* count lines in input */
int main(void)
{
	int c, nl;

	nl = 0;
	while ((c = getchar()) != EOF)
		if (c == '\n')
			++nl;
	printf("%d\n", nl);
	return 0;
}
