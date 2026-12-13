/*
 * Name: David
 * Date: 12/13/2026
 * Project: power.c
 * Problem: K&R 2e, section 1.8. Book example code, not David's solution.
 *          power(base, n) and a small driver that prints a table of powers.
 * Changes: main() is written as int main(void), and main returns 0. This is the version with a parameter list, from section 1.8.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address power.c
 */

#include <stdio.h>

int power(int m, int n);

/* test power function */
int main(void)
{
	int i;

	for (i = 0; i < 10; ++i)
		printf("%d %d %d\n", i, power(2, i), power(-3, i));
	return 0;
}

/* power: raise base to n-th power; n >= 0 */
int power(int base, int n)
{
	int i, p;

	p = 1;
	for (i = 1; i <= n; ++i)
		p = p * base;
	return p;
}
