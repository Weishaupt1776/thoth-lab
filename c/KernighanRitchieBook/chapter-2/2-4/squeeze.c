/*
 * Name: David
 * Date: 12/13/2026
 * Project: squeeze.c
 * Problem: K&R 2e, section 2.8. Book example code, not David's solution.
 *          Delete every occurrence of one character from a string.
 * Changes: Not a complete program. Exercise 2-4 asks for a different squeeze; this is the book's one-character version.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c squeeze.c
 */

/* squeeze: delete all c from s */
void squeeze(char s[], int c)
{
	int i, j;

	for (i = j = 0; s[i] != '\0'; i++)
		if (s[i] != c)
			s[j++] = s[i];
	s[j] = '\0';
}
