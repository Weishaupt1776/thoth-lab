/*
 * Name: David
 * Date: 12/13/2026
 * Project: getchar_buf.c
 * Problem: K&R 2e, section 8.2. Book example code, not David's solution.
 *          getchar built on read, with a local buffer.
 * Changes: Not a complete program. BUFSIZ is 1024 here. The book uses BUFSIZ from <stdio.h>, which cannot be included while this file defines getchar.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c getchar_buf.c
 */

#define EOF (-1)
#define BUFSIZ 1024

#include <unistd.h>

/* getchar: simple buffered version */
int getchar(void)
{
	static char buf[BUFSIZ];
	static char *bufp = buf;
	static int n = 0;

	if (n == 0) { /* buffer is empty */
		n = read(0, buf, sizeof buf);
		bufp = buf;
	}
	return (--n >= 0) ? (unsigned char) *bufp++ : EOF;
}
