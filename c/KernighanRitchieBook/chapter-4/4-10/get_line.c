/*
 * Name: David
 * Date: 12/13/2026
 * Project: get_line.c
 * Problem: K&R 2e, section 1.9. Book example code, not David's solution.
 *          Read one input line into an array and return its length.
 * Changes: The book's getline is named get_line so it does not clash with POSIX getline. Not a complete program.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c get_line.c
 */

#include <stdio.h>

/* get_line: read a line into s, return length.
   The book calls this getline. Renamed so it does not clash with POSIX getline. */
int get_line(char s[], int lim)
{
	int c, i;

	for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; ++i)
		s[i] = c;
	if (c == '\n') {
		s[i] = c;
		++i;
	}
	s[i] = '\0';
	return i;
}
