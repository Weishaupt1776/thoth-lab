/*
 * Name: David
 * Date: 12/13/2026
 * Project: macros.c
 * Problem: K&R 2e, section 4.11.2. Book example code, not David's solution.
 *          Object-like and function-like macros: max, square, #, and ##.
 * Changes: main() is written as int main(void), and main returns 0. swap(t, x, y) is exercise 4-14 and is not defined here. main is only a driver so the macros compile; it is not book code.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address macros.c
 */

#include <stdio.h>

#define max(A, B) ((A) > (B) ? (A) : (B))

/* The book also shows the broken form: #define square(x) x * x */
#define square(x) (x) * (x)

#define dprint(expr) printf(#expr " = %g\n", expr)

#define paste(front, back) front ## back

int main(void)
{
	int x = 3;
	double y = 2.5;
	int paste(name, 1) = 0;

	printf("%d\n", max(x, 1));
	printf("%d\n", square(x + 1));
	dprint(y);
	return name1;
}
