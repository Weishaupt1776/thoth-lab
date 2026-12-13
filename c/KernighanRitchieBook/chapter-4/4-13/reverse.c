/*
 * Name: David
 * Date: 12/13/2026
 * Project: reverse.c
 * Problem: K&R 2e, section 3.5. Book example code, not David's solution.
 *          Reverse a string in place.
 * Changes: Not a complete program.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c reverse.c
 */

#include <string.h>

/* reverse: reverse string s in place */
void reverse(char s[])
{
	int c, i, j;

	for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
		c = s[i];
		s[i] = s[j];
		s[j] = c;
	}
}
