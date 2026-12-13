/*
 * Name: David
 * Date: 12/13/2026
 * Project: lseek.c
 * Problem: K&R 2e, section 8.4. Book example code, not David's solution.
 *          Read n bytes from a file starting at a given position.
 * Changes: Not a complete program. The origin 0 is SEEK_SET, as in the book. fseek itself is exercise 8-4 and is not written here.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c lseek.c
 */

#define _DEFAULT_SOURCE
#include <unistd.h>

/* get: read n bytes from position pos */
int get(int fd, long pos, char *buf, int n)
{
	if (lseek(fd, pos, 0) >= 0) /* get to pos */
		return read(fd, buf, n);
	else
		return -1;
}
