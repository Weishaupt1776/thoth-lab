/*
 * Name: David
 * Date: 12/13/2026
 * Project: undcl.c
 * Problem: K&R 2e, section 5.12. Book example code, not David's solution.
 *          Convert a word description back into a C declaration.
 * Changes: main() is written as int main(void), and main returns 0. getch and ungetch from section 4.3 are included so the file compiles. temp is larger than the book's MAXTOKEN array so sprintf of out[] does not overflow; -Wformat-overflow flags the book's size. Removing redundant parentheses is exercise 5-19 and is not done here.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address undcl.c
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAXTOKEN 100

enum { NAME, PARENS, BRACKETS };

int gettoken(void);
int getch(void);
void ungetch(int);

int tokentype;
char token[MAXTOKEN];
char out[1000];

/* undcl: convert word description to declaration */
int main(void)
{
	int type;
	/* Book: char temp[MAXTOKEN]. out holds 1000 characters, so that
	   overflows. This array is large enough for both sprintf calls. */
	char temp[1000 + MAXTOKEN];

	while (gettoken() != EOF) {
		strcpy(out, token);
		while ((type = gettoken()) != '\n')
			if (type == PARENS || type == BRACKETS)
				strcat(out, token);
			else if (type == '*') {
				sprintf(temp, "(*%s)", out);
				strcpy(out, temp);
			} else if (type == NAME) {
				sprintf(temp, "%s %s", token, out);
				strcpy(out, temp);
			} else
				printf("invalid input at %s\n", token);
		printf("%s\n", out);
	}
	return 0;
}

int gettoken(void) /* return next token */
{
	int c;
	char *p = token;

	while ((c = getch()) == ' ' || c == '\t')
		;
	if (c == '(') {
		if ((c = getch()) == ')') {
			strcpy(token, "()");
			return tokentype = PARENS;
		} else {
			ungetch(c);
			return tokentype = '(';
		}
	} else if (c == '[') {
		for (*p++ = c; (*p++ = getch()) != ']'; )
			;
		*p = '\0';
		return tokentype = BRACKETS;
	} else if (isalpha(c)) {
		for (*p++ = c; isalnum(c = getch()); )
			*p++ = c;
		*p = '\0';
		ungetch(c);
		return tokentype = NAME;
	} else
		return tokentype = c;
}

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
