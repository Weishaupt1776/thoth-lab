/*
 * Name: David
 * Date: 12/13/2026
 * Project: bitcount.c
 * Problem: K&R 2e, section 2.10. Book example code, not David's solution.
 *          Count the 1-bits in an unsigned value.
 * Changes: Not a complete program.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c bitcount.c
 */

/* bitcount: count 1 bits in x */
int bitcount(unsigned x)
{
	int b;

	for (b = 0; x != 0; x >>= 1)
		if (x & 01)
			b++;
	return b;
}
