/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-9.c
 * Problem: Copy the input to the output, but squash each run of spaces into one space.
 */

#include <stdio.h>

int main(void)
{
	int c, prevchar;

	while ((c = getchar()) != EOF)
	{
		if (c == ' ' && prevchar == ' ') // if both 'c' and 'prevchar' are equal to ' '
		{
			// do nothing
		}

		else
		{
			putchar(c);
			prevchar = c;
		}
		
	}

	return 0; // exit program
}
