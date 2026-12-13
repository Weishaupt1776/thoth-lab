/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-2.c
 * Problem: See what printf does when the format string contains a backslash followed by a character that is not a known escape.
 */

#include <stdio.h>

int main(void)
{
	printf("Hello, world!\n");
	return 0;
}

// ASCII Escape Sequences: \a (alert or bell), \b (backspace), \t (horizontal tab), \n (newline character), \v (vertical tab), \f (form feed), \r (carriage return), \e (escape), \\ (backslash), \' or \" (quotation)
// Experimenting with including a format string containing a backslash follwing a non-escape sequence character
// '\x' allows you to enter a hex-value, but to no clear effect
// Other attempts to enter an unknown escape sequence result in a compiling error because there's no valid escape sequence recognized
