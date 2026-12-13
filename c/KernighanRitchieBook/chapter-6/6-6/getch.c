/*
 * Name: David
 * Date: 12/13/2026
 * Project: getch.c
 * Problem: K&R 2e, section 4.3. Book example code, not David's solution.
 *          getch and ungetch, one character of pushback in a shared buffer.
 * Changes: Not a complete program. Pushing back EOF does not work, because buf is a char array. That is exercise 4-9.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c getch.c
 */

#include <stdio.h>

#define BUFSIZE 100

char buf[BUFSIZE]; /* buffer for ungetch */
int bufp = 0;      /* next free position in buf */

int getch(void) /* get a (possibly pushed-back) character */
{
	return (bufp > 0) ? buf[--bufp] : getchar();
}

void ungetch(int c) /* push character back on input */
{
	if (bufp >= BUFSIZE)
		printf("ungetch: too many characters\n");
	else
		buf[bufp++] = c;
}
