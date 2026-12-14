/*
 * Name: David
 * Date: 12/13/2026
 * Project: scanfcalc.c
 * Problem: K&R 2e, section 7.4. Book example code, not David's solution.
 *          Add numbers from the input with scanf.
 * Changes: main() is written as int main(void), and main returns 0.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address scanfcalc.c
 */

#include <stdio.h>

/* rudimentary calculator */
int main(void)
{
	double sum, v;

	sum = 0;
	while (scanf("%lf", &v) == 1)
		printf("\t%.2f\n", sum += v);
	return 0;
}
