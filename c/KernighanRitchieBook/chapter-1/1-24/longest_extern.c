/*
 * Name: David
 * Date: 12/13/2026
 * Project: longest_extern.c
 * Problem: K&R 2e, section 1.10. Book example code, not David's solution.
 *          Longest-line program, rewritten with external variables.
 * Changes: main() is written as int main(void), and main returns 0. The book's getline is named get_line so it does not clash with POSIX getline.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address longest_extern.c
 */

#include <stdio.h>

#define MAXLINE 1000 /* maximum input line size */

int max;                /* maximum length seen so far */
char line[MAXLINE];     /* current input line */
char longest[MAXLINE];  /* longest line saved here */

int get_line(void);
void copy(void);

/* print longest input line; specialized version */
int main(void)
{
	int len;
	extern int max;
	extern char longest[];

	max = 0;
	while ((len = get_line()) > 0)
		if (len > max) {
			max = len;
			copy();
		}
	if (max > 0) /* there was a line */
		printf("%s", longest);
	return 0;
}

/* get_line: specialized version.
   The book calls this getline. Renamed so it does not clash with POSIX getline. */
int get_line(void)
{
	int c, i;
	extern char line[];

	for (i = 0; i < MAXLINE - 1 && (c = getchar()) != EOF && c != '\n'; ++i)
		line[i] = c;
	if (c == '\n') {
		line[i] = c;
		++i;
	}
	line[i] = '\0';
	return i;
}

/* copy: specialized version */
void copy(void)
{
	int i;
	extern char line[], longest[];

	i = 0;
	while ((longest[i] = line[i]) != '\0')
		++i;
}
