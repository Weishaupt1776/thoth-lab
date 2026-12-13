/*
 * Name: David
 * Date: 12/13/2026
 * Project: printd.c
 * Problem: K&R 2e, section 4.10. Book example code, not David's solution.
 *          Recursive printd, and the recursive integer qsort from the same section.
 * Changes: Not a complete program. qsort keeps the book's name. This file does not include <stdlib.h>, so it does not clash with the library qsort.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c printd.c
 */

#include <stdio.h>

/* printd: print n in decimal */
void printd(int n)
{
	if (n < 0) {
		putchar('-');
		n = -n;
	}
	if (n / 10)
		printd(n / 10);
	putchar(n % 10 + '0');
}

void swap(int v[], int i, int j);

/* qsort: sort v[left]...v[right] into increasing order */
void qsort(int v[], int left, int right)
{
	int i, last;

	if (left >= right) /* do nothing if array contains */
		return;        /* fewer than two elements */
	swap(v, left, (left + right) / 2); /* move partition elem */
	last = left;                       /* to v[0] */
	for (i = left + 1; i <= right; i++) /* partition */
		if (v[i] < v[left])
			swap(v, ++last, i);
	swap(v, left, last); /* restore partition elem */
	qsort(v, left, last - 1);
	qsort(v, last + 1, right);
}

/* swap: interchange v[i] and v[j] */
void swap(int v[], int i, int j)
{
	int temp;

	temp = v[i];
	v[i] = v[j];
	v[j] = temp;
}
