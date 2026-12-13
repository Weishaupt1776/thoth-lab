/*
 * Name: David
 * Date: 12/13/2026
 * Project: echo.c
 * Problem: K&R 2e, section 5.10. Book example code, not David's solution.
 *          Echo command-line arguments, walking argv with pointers.
 * Changes: main() is written as int main(int argc, char *argv[]), and main returns 0. This is the second listing. The book first walks argv with an index.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address echo.c
 */

#include <stdio.h>

/* echo command-line arguments; 2nd version */
int main(int argc, char *argv[])
{
	while (--argc > 0)
		printf("%s%s", *++argv, (argc > 1) ? " " : "");
	printf("\n");
	return 0;
}
