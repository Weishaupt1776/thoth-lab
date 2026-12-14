/*
 * Name: David
 * Date: 12/13/2026
 * Project: caseconv.c
 * Problem: K&R 2e, section 7.1. Book example code, not David's solution.
 *          Copy input to output, converting letters to lower case.
 * Changes: main() is written as int main(void), and main returns 0. The book calls this program lower. The file is caseconv.c so it is not confused with the section 2.11 function lower.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address caseconv.c
 */

#include <stdio.h>
#include <ctype.h>

/* lower: convert input to lower case */
int main(void)
{
	int c;

	while ((c = getchar()) != EOF)
		putchar(tolower(c));
	return 0;
}
