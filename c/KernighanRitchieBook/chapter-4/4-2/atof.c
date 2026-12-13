/*
 * Name: David
 * Date: 12/13/2026
 * Project: atof.c
 * Problem: K&R 2e, section 4.2. Book example code, not David's solution.
 *          Convert a string to double, and the rudimentary calculator that calls it.
 * Changes: main() is written as int main(void), and main returns 0. The book's getline is named get_line so it does not clash with POSIX getline. This atof is the book's, so <stdlib.h> is not included.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address atof.c
 */

#include <stdio.h>
#include <ctype.h>

#define MAXLINE 100

int get_line(char line[], int max);
double atof(char s[]);

/* rudimentary calculator */
int main(void)
{
	double sum;
	char line[MAXLINE];

	sum = 0;
	while (get_line(line, MAXLINE) > 0)
		printf("\t%g\n", sum += atof(line));
	return 0;
}

/* atof: convert string s to double */
double atof(char s[])
{
	double val, power;
	int i, sign;

	for (i = 0; isspace(s[i]); i++) /* skip white space */
		;
	sign = (s[i] == '-') ? -1 : 1;
	if (s[i] == '+' || s[i] == '-')
		i++;
	for (val = 0.0; isdigit(s[i]); i++)
		val = 10.0 * val + (s[i] - '0');
	if (s[i] == '.')
		i++;
	for (power = 1.0; isdigit(s[i]); i++) {
		val = 10.0 * val + (s[i] - '0');
		power *= 10.0;
	}
	return sign * val / power;
}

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
