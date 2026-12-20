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
	int state; // we are either inside a word, or outside a word

	state = OUT; // starting outside of a word
	while ((c = getchar()) != EOF)
	{
		if (state == OUT && (c != ' ' && c != '\t' && c != '\n'))
		{
			state = IN;
			putchar(c);
		}
		else if (state == IN && (c != ' ' && c != '\t' && c != '\n'))
		{
			putchar(c);
		}

		else if (state == IN && (c == ' ' || c == '\t' || c == '\n'))
		{
			state = OUT;
			putchar('\n');
		}
		else
		{
			; // do nothing
		}
		
	}

	return 0;
}
