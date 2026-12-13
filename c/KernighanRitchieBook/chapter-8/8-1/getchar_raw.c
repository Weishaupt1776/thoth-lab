/*
 * Name: David
 * Date: 12/13/2026
 * Project: getchar_raw.c
 * Problem: K&R 2e, section 8.2. Book example code, not David's solution.
 *          getchar built on read, one byte at a time.
 * Changes: Not a complete program. EOF and the system calls come from the book's syscalls.h; this file defines EOF and includes <unistd.h> so it does not pull in <stdio.h>'s getchar.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c getchar_raw.c
 */

#define EOF (-1)

#include <unistd.h>

/* getchar: unbuffered single character input */
int getchar(void)
{
	char c;

	return (read(0, &c, 1) == 1) ? (unsigned char) c : EOF;
}
