/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-14.c
 * Problem: Chart how often each character appears in the input.
 */

#include <stdio.h>

#define ALPHABET 26 // Total number of characters in the English alphabet

int main(void)
{
	int c; // Holds the current character from input stream
	int characters[ALPHABET]; // Holds the total number of times each alphabetical character was encountered from input stream

	// Initialize all array indices in 'characters' to 0
	for (int i = 0; i < ALPHABET; i++)
	{
		characters[i] = 0;
	}

	// Gather input via 'getchar()' to count total characters from input stream
	while ((c = getchar()) != EOF) // While 'c' is not equal to 'EOF'
	{
		if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122)) // If 'c' falls within range of an alphabetical ASCII character
		{
			if (c >= 65 && c <= 90)
			{
				characters[c - 65]++; // Increment array index 'c - 65'  by 1
			}
			else
			{
				characters[c - 97]++; // Increment array index 'c - 97' by 1

			}
		}	
	}

	/* Test code:
		// Print vertical-histogram
		else if (state == IN && c == '\n')
		{
			state = OUT; // We are now outside a word
			histogram[nw++] = nc; // Increment 'nw,' then assign the previous histogram index to value of 'nc'

			// Get the longest word in 'histogram'
			for (int i = 0; i < nw; i++)
			{
				if (wlen < histogram[i])
				{
					wlen = histogram[i];
				}
			}

			// Actually print the vertical-histogram
			for (int i = 0, j = 0, k = ((nw * wlen) + wlen); i < k; i++)
			{
				if (j == nw)
				{
					j = 0; // Reset 'j' to 0
					wlen--; // Decrement 'wlen'
					putchar('\n'); // Print a newline character
				}
				else if (histogram[j] >= wlen && wlen != 0)
				{
					j++; // Increment 'j'
					putchar('*'); // Print asterik
				}
				else if (histogram[j] < wlen && wlen != 0)
				{
					j++; // Increment 'j'
					putchar(' '); // Print whitespace
				}
			}
			nc = nw = wlen = 0; // Reset nc, nw, wlen
		}
		else if (state == OUT && c == '\n' && nw > 0)
		{

			// Get the longest word in 'histogram'
			for (int i = 0; i < nw; i++)
			{
				if (wlen < histogram[i])
				{
					wlen = histogram[i];
				}
			}

			// Actually print the vertical-histogram
			for (int i = 0, j = 0, k = ((nw * wlen) + wlen); i < k; i++)
			{
				if (j == nw)
				{
					j = 0; // Reset 'j' to 0
					wlen--; // Decrement 'wlen'
					putchar('\n'); // Print a newline character
				}
				else if (histogram[j] >= wlen && wlen != 0)
				{
					j++; // Increment 'j'
					putchar('*'); // Print asterik
				}
				else if (histogram[j] < wlen && wlen != 0)
				{
					j++; // Increment 'j'
					putchar(' '); // Print whitespace
				}
			}
			nc = nw = wlen = 0; // Reset nc, nw, wlen
		}
	*/

	/* Test code: Printing a horizontal count of characters from input stream
	for (int i = 0, letter = 65; i < ALPHABET; i++, letter++)
	{
		printf("%c: ", letter); // Print out letter showing frequency of its appearence from input stream
		for (int j = 0; j < characters[i]; j++)
		{
			putchar('*');
		}
		putchar('\n');
	} */

	return 0; // Exit program
}
