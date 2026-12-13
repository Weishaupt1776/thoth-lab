/*
 * Name: David
 * Date: 12/13/2026
 * Project: atoi.c
 * Problem: K&R 2e, section 2.7. Book example code, not David's solution.
 *          Convert a string to an int, skipping white space and an optional sign.
 * Changes: Not a complete program. The function is the section 2.7 listing.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c atoi.c
 */

#include <ctype.h>

/* atoi: convert s to integer; version 2 */
int atoi(char s[])
{
	int i, n, sign;

	for (i = 0; isspace(s[i]); i++) /* skip white space */
		;
	sign = (s[i] == '-') ? -1 : 1;
	if (s[i] == '+' || s[i] == '-') /* skip sign */
		i++;
	for (n = 0; isdigit(s[i]); i++)
		n = 10 * n + (s[i] - '0');
	return sign * n;
}
