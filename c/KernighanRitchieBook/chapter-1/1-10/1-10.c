/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-10.c
 * Problem: Copy the input to the output, rendering tab, backspace, and backslash as the visible sequences \t, \b, and \\.
 */

#include <stdio.h>

int main(void)
{
	int c;

	while ((c = getchar()) != EOF)
	{
		if (c == '\t')
		{
			putchar('\\');
			putchar('t');
		}
		else if (c == '\\')
		{
			putchar('\\');
			putchar('\\');
		}
		else if (c == '\b')
		{
			putchar('\\');
			putchar('b');
		}
		else
			putchar(c); // print character to output
	}

	return 0;
}


// I could find a way to gather the backspace from user input utilizing the standard getchar() function
