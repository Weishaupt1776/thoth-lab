/*
 * Name: David
 * Date: 12/13/2026
 * Project: daytab.c
 * Problem: K&R 2e, section 5.7. Book example code, not David's solution.
 *          day_of_year and month_day, with no error checks.
 * Changes: Not a complete program. Parentheses were added around the leap-year && so gcc -Wparentheses stays quiet. The book relies on && binding tighter than ||. Error checks are exercise 5-8.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c daytab.c
 */

static char daytab[2][13] = {
	{0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31},
	{0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}
};

/* day_of_year: set day of year from month & day */
int day_of_year(int year, int month, int day)
{
	int i, leap;

	leap = (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
	for (i = 1; i < month; i++)
		day += daytab[leap][i];
	return day;
}

/* month_day: set month, day from day of year */
void month_day(int year, int yearday, int *pmonth, int *pday)
{
	int i, leap;

	leap = (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
	for (i = 1; yearday > daytab[leap][i]; i++)
		yearday -= daytab[leap][i];
	*pmonth = i;
	*pday = yearday;
}
