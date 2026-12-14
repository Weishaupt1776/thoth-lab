/*
 * Name: David
 * Date: 12/13/2026
 * Project: grep.c
 * Problem: K&R 2e, section 4.1. Book example code, not David's solution.
 *          Print each input line that contains the pattern.
 * Changes: main() is written as int main(void), and main returns 0. The book's getline is named get_line so it does not clash with POSIX getline. The pattern in the book is the string "ould".
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address grep.c
 */

#include <stdio.h>
#define MAXLINE 1000 /* maximum input line length */

int get_line(char line[], int max);
int strindex(char source[], char searchfor[]);

char pattern[] = "ould"; /* pattern to search for */

/* find all lines matching pattern */
int main(void)
{
	char line[MAXLINE];
	int found = 0;

	while (get_line(line, MAXLINE) > 0)
		if (strindex(line, pattern) >= 0) {
			printf("%s", line);
			found++;
		}
	return found;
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

/* strindex: return index of t in s, -1 if none */
int strindex(char s[], char t[])
{
	int i, j, k;

	for (i = 0; s[i] != '\0'; i++) {
		for (j = i, k = 0; t[k] != '\0' && s[j] == t[k]; j++, k++)
			;
		if (k > 0 && t[k] == '\0')
			return i;
	}
	return -1;
}
