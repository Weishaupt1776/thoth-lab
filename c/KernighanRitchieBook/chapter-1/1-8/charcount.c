/*
 * Name: David
 * Date: 12/13/2026
 * Project: charcount.c
 * Problem: K&R 2e, section 1.5.2. Book example code, not David's solution.
 *          Count characters in the input (2nd version, for loop).
 * Changes: main() is written as int main(void), and main returns 0. This is the second listing; the book first uses a while loop and a long counter.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address charcount.c
 */

#include <stdio.h>

/* count characters in input; 2nd version */
int main(void)
{
	double nc;

	for (nc = 0; getchar() != EOF; ++nc)
		;
	printf("%.0f\n", nc);
	return 0;
}
