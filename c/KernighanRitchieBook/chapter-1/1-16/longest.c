/*
 * Name: David
 * Date: 12/13/2026
 * Project: longest.c
 * Problem: K&R 2e, section 1.9. Book example code, not David's solution.
 *          Print the longest input line.
 * Changes: main() is written as int main(void), and main returns 0. The book's getline is named get_line so it does not clash with POSIX getline.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address longest.c
 */

#include <stdio.h>
#define MAXLINE 1000 /* maximum input line size */

int get_line(char line[], int maxline);
void copy(char to[], char from[]);

/* print longest input line */
int main(void)
{
	int len;               /* current line length */
	int max;               /* maximum length seen so far */
	char line[MAXLINE];    /* current input line */
	char longest[MAXLINE]; /* longest line saved here */

	max = 0;
	while ((len = get_line(line, MAXLINE)) > 0)
		if (len > max) {
			max = len;
			copy(longest, line);
		}
	if (max > 0) /* there was a line */
		printf("%s", longest);
	return 0;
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

/* copy: copy 'from' into 'to'; assume to is big enough */
void copy(char to[], char from[])
{
	int i;

	i = 0;
	while ((to[i] = from[i]) != '\0')
		++i;
}
