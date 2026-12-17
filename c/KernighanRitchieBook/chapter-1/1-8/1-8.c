/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-8.c
 * Problem: Count spaces, tabs, and newlines in the input.
 */


#include <stdio.h>

/* count characters in input; 2nd version */
int main(void)
{
	int c; // holds current character in input stream
	int spaces = 0; // holds number of space characters
	int tabs = 0; // holds number of tab characters
	int newlines = 0; // holds number of newline characters

	while ((c = getchar())!= EOF)
	{
		if (c == ' ')
			spaces++;
		else if (c =='\t')
			tabs++;
		else if (c == '\n')
			newlines++;
	}

	printf("Spaces = %i\nTabs = %i\nNewlines = %i\n", spaces, tabs, newlines);

	return 0;
}

// Functions are not introduced in "The C Programming Language" until chapter 4
// No functions will be used in this problem 
