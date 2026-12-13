/*
 * Name: David
 * Date: 12/13/2026
 * Project: copy.c
 * Problem: K&R 2e, section 1.5.1. Book example code, not David's solution.
 *          Copy input to output, one character at a time (2nd version).
 * Changes: main() is written as int main(void), and main returns 0.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address copy.c
 */

#include <stdio.h>

/* copy input to output; 2nd version */
int main(void)
{
	int c;

	while ((c = getchar()) != EOF)
		putchar(c);
	return 0;
}
