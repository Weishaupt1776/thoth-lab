/*
 * Name: David
 * Date: 12/13/2026
 * Project: fahrenheit.c
 * Problem: K&R 2e, section 1.2. Book example code, not David's solution.
 *          Fahrenheit to Celsius table, using floating-point arithmetic.
 * Changes: main() is written as int main(void), and main returns 0. This is the floating-point listing from section 1.2, not the earlier integer version.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address fahrenheit.c
 */

#include <stdio.h>

/* print Fahrenheit-Celsius table
	for fahr = 0, 20, ..., 300 */
int main(void)
{
	float fahr, celsius;
	int lower, upper, step;

	lower = 0;      /* lower limit of temperature table */
	upper = 300;    /* upper limit */
	step = 20;      /* step size */

	fahr = lower;
	while (fahr <= upper) {
		celsius = (5.0 / 9.0) * (fahr - 32.0);
		printf("%3.0f %6.1f\n", fahr, celsius);
		fahr = fahr + step;
	}
	return 0;
}
