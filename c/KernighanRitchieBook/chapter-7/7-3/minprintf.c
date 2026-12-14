/*
 * Name: David
 * Date: 12/13/2026
 * Project: minprintf.c
 * Problem: K&R 2e, section 7.3. Book example code, not David's solution.
 *          A small printf: %d, %f, and %s, using a variable argument list.
 * Changes: Not a complete program. Further conversions are exercise 7-3 and are not added.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c minprintf.c
 */

#include <stdarg.h>
#include <stdio.h>

/* minprintf: minimal printf with variable argument list */
void minprintf(char *fmt, ...)
{
	va_list ap; /* points to each unnamed arg in turn */
	char *p, *sval;
	int ival;
	double dval;

	va_start(ap, fmt); /* make ap point to 1st unnamed arg */
	for (p = fmt; *p; p++) {
		if (*p != '%') {
			putchar(*p);
			continue;
		}
		switch (*++p) {
		case 'd':
			ival = va_arg(ap, int);
			printf("%d", ival);
			break;
		case 'f':
			dval = va_arg(ap, double);
			printf("%f", dval);
			break;
		case 's':
			for (sval = va_arg(ap, char *); *sval; sval++)
				putchar(*sval);
			break;
		default:
			putchar(*p);
			break;
		}
	}
	va_end(ap); /* clean up when done */
}
