/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-6.c
 * Problem: Show that getchar() != EOF is either 0 or 1.
 */


#include <stdio.h>

int main(void)
{
	int val; // holds the value returned by "getchar() != EOF"

	val = getchar() != EOF; // getchar() != EOF is evaluated first according to C's precedence of operators and result '1' or '0' is stored
	printf("val = %i\n", val); // print value of 'val'

	return 0; // exit program and return 0 to 'main'
}
