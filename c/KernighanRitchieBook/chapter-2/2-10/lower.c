/*
 * Name: David
 * Date: 12/13/2026
 * Project: lower.c
 * Problem: K&R 2e, section 2.11. Book example code, not David's solution.
 *          Convert an ASCII upper-case letter to lower case.
 * Changes: Not a complete program.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c lower.c
 */

/* lower: convert c to lower case; ASCII only */
int lower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return c + 'a' - 'A';
	else
		return c;
}
