/*
 * Name: David
 * Date: 12/13/2026
 * Project: strings.c
 * Problem: K&R 2e, section 5.5. Book example code, not David's solution.
 *          Pointer versions of strcpy and strcmp.
 * Changes: Not a complete program. The assignment in strcpy is compared with '\0' so gcc -Wparentheses stays quiet. The book writes while (*s++ = *t++). gcc already knows strcpy and strcmp, so the type-mismatch warning is silenced; the signatures stay the book's.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c strings.c
 */

/* gcc treats strcpy and strcmp as builtins with different types.
   Keep the book's signatures. */
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wbuiltin-declaration-mismatch"

/* strcpy: copy t to s; pointer version */
void strcpy(char *s, char *t)
{
	while ((*s++ = *t++) != '\0')
		;
}

/* strcmp: return <0 if s<t, 0 if s==t, >0 if s>t */
int strcmp(char *s, char *t)
{
	for ( ; *s == *t; s++, t++)
		if (*s == '\0')
			return 0;
	return *s - *t;
}
#pragma GCC diagnostic pop
