/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-1.c
 * Problem: Run hello world, then knock out pieces of the program and see which errors the compiler reports.
 */

#include <stdio.h>

int main(void)
{
	printf("Hello, world!\n"); // Prints "Hello, world" to stdout
	return 0;
}

// Experimenting with not including the semi-colon character after "return 0" statement
// Withholding specific characters like ";", "0", or "}" will produce error messages indicating a missing character
// Withholding the "stdio.h" file header shows warnings that declare the missing header file
