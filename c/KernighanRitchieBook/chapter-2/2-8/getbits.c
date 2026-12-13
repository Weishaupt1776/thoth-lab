/*
 * Name: David
 * Date: 12/13/2026
 * Project: getbits.c
 * Problem: K&R 2e, section 2.9. Book example code, not David's solution.
 *          Extract n bits from x, starting at position p.
 * Changes: ~0 is written ~0U. Shifting a negative signed value is undefined in C11, and gcc -Wextra warns about it. Not a complete program.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c getbits.c
 */

/* getbits: get n bits from position p */
unsigned getbits(unsigned x, int p, int n)
{
	return (x >> (p + 1 - n)) & ~(~0U << n);
}
