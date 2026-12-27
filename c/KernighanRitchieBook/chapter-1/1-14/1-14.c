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
	int freqlen; // Holds the length of the longest word from input stream
	int characters[ALPHABET]; // Holds the total number of times each alphabetical character was encountered from input stream

	// Initialize all array indices in 'characters' to 0
	for (int i = 0; i < ALPHABET; i++)
	{
		characters[i] = 0;
	}

	// Gather input via 'getchar()' to count total characters from input stream
	freqlen = 0; // Set 'wlen' to 0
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
		else if (c == '\n')
		{
			for (int i = 0; i < ALPHABET; i++) // Get the character most frequently encountered from input stream
			{
				if (characters[i] > freqlen)
				{
					freqlen = characters[i];
				}

			}

			for (int i = 0, j = 0, k = (ALPHABET * freqlen) + freqlen; i < k; i++) // Print vertical histogram
			{
				if (j == ALPHABET) // Print newline every 26th character
				{
					j = 0;
					freqlen--;
					putchar('\n');
				}
				else if (characters[j] >= freqlen && freqlen != 0) // Print asterik
				{
					j++;
					putchar('*');
					putchar(' ');
				}
				else if (characters[j] < freqlen && freqlen != 0) // Print whitespace
				{
					j++;
					putchar(' ');
					putchar(' ');
				}
			}
			
			for (int i = 0, j = 65; i < ALPHABET; i++, j++) // Print alphabetical marker
			{
				printf("%c ", j);
			}

			for (int i = 0; i < ALPHABET; i++) // Reset all values in 'characters' array
			{
				characters[i] = 0;
			}
			freqlen = 0; // Reset 'freqlen'
			putchar('\n'); // Print newline to format cleanly

		}
		else
		{
			; // Do nothing
		}
	}
	return 0; // Exit program
}
