/*
 * Name: David
 * Date: 12/13/2026
 * Project: itoa.c
 * Problem: K&R 2e, section 3.6. Book example code, not David's solution.
 *          Convert an int to a string. Uses reverse from the same section.
 * Changes: Not a complete program. The book points out that this itoa cannot handle the most negative value; that is exercise 3-4, not fixed here.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c itoa.c
 */

#include <string.h>

void reverse(char s[]);

/* itoa: convert n to characters in s */
void itoa(int n, char s[])
{
	int i, sign;

	if ((sign = n) < 0) /* record sign */
		n = -n;         /* make n positive */
	i = 0;
	do {    /* generate digits in reverse order */
		s[i++] = n % 10 + '0'; /* get next digit */
	} while ((n /= 10) > 0);   /* delete it */
	if (sign < 0)
		s[i++] = '-';
	s[i] = '\0';
	reverse(s);
}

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
