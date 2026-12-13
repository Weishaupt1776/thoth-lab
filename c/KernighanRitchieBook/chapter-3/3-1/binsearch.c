/*
 * Name: David
 * Date: 12/13/2026
 * Project: binsearch.c
 * Problem: K&R 2e, section 3.3. Book example code, not David's solution.
 *          Binary search of a sorted int array. Two tests are inside the loop.
 * Changes: Not a complete program. Exercise 3-1 asks for a one-test loop; this is the book's two-test version.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c binsearch.c
 */

/* binsearch: find x in v[0] <= v[1] <= ... <= v[n-1] */
int binsearch(int x, int v[], int n)
{
	int low, high, mid;

	low = 0;
	high = n - 1;
	while (low <= high) {
		mid = (low + high) / 2;
		if (x < v[mid])
			high = mid - 1;
		else if (x > v[mid])
			low = mid + 1;
		else /* found match */
			return mid;
	}
	return -1; /* no match */
}
