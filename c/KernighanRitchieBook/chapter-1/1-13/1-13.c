/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-13.c
 * Problem: Chart how often words of each length appear. Horizontal bars are the easier layout; vertical bars take more work.
 */

#include <stdio.h>

#define IN 1 // Inside of a word
#define OUT 0 // Outside of a word
#define MAXIMUM_WORDS 80 // The total number of words that can be accepted from input

int main(void)
{
	int c; // Holds the current character of input from stdin
	int state; // Holds state of either inside or outside a word
	int nc, nw, wlen; // Holds number of characters, number of words, and word length of longest word
	int histogram[MAXIMUM_WORDS]; // Holds word len for each word gathered from input

	// Initialize all array indices to 0
	for (int i = 0; i < MAXIMUM_WORDS; i++)
	{
		histogram[i] = 0;
	}

	// Initialize 'state' to OUT
	// Initialize 'nc', 'nw' and 'wlen' variables to 0
	state = OUT;
	nc = nw = wlen = 0;
	while (((c = getchar()) != EOF) && nw < 80) // While 'c' is not equal to EOF and 'nw' is less than 80
	{

		// Print vertical-histogram
		if (state == IN && c == '\n')
		{
			state = OUT; // We are now outside a word
			histogram[nw++] = nc; // Assign histogram[nw] to value in 'nc', then increment 'nw'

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
				else if (histogram[j] >= wlen)
				{
					j++; // Increment 'j'
					putchar('*'); // Print asterik
				}
				else if (histogram[j] < wlen)
				{
					j++; // Increment 'j'
					putchar(' '); // Print whitespace
				}
			}
			nc = nw = wlen = 0; // Reset nc, nw, wlen
		}

		if (state == OUT && (c != ' ' && c != '\t'))
		{
			state = IN; // We are now inside a word
			nc++; // Increment 'nc'
		}
		else if (state == IN && (c != ' ' && c != '\t'))
		{
			nc++; // Increment 'nc'
		}
		else if (state == IN && (c == ' ' || c == '\t'))
		{
			state = OUT; // We are now outside a word
			histogram[nw] = nc; // Set the index of histogram[nw] to the value of 'nc'
			nw++; // Increment 'nw'
			nc = 0; // Reset 'nc' to 0
		}
		else
		{
			; // Do nothing
		}
	}
}
