/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-12.c
 * Problem: Print the input with one word on each line.
 */

#include <stdio.h>

#define IN 1 // inside a word
#define OUT 0 // outside a word

int main(void)
{
	int c;
	int state = OUT;

	while ((c = getchar()) != EOF)
	{
		if (state == IN && c == ' ' || c == '\t' || c == '\n')
		{
			state = OUT;
			putchar('\n');
		}
		else if (state == OUT && c != ' ' || c != '\t' || c != '\n')
		{
			state = IN;
			putchar(c);
		}
	}

	return 0;
}
