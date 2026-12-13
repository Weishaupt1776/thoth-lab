/*
 * Name: David
 * Date: 12/13/2026
 * Project: strcat.c
 * Problem: K&R 2e, section 2.8. Book example code, not David's solution.
 *          Append string t to string s. s must be large enough.
 * Changes: Not a complete program. The book returns void and takes char arrays. gcc already knows a different strcat, so the mismatch warning is silenced here. The function is still the book's.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c strcat.c
 */

/* strcat: concatenate t to end of s; s must be big enough.
   gcc treats strcat as a builtin with a different type; keep the book's type. */
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wbuiltin-declaration-mismatch"
void strcat(char s[], char t[])
{
	int i, j;

	i = j = 0;
	while (s[i] != '\0') /* find end of s */
		i++;
	while ((s[i++] = t[j++]) != '\0') /* copy t */
		;
}
#pragma GCC diagnostic pop
