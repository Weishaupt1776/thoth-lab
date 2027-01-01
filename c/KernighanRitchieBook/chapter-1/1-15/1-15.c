/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-15.c
 * Problem: Redo the section 1.2 temperature conversion so a function performs the conversion.
 */

#include <stdio.h>

/* Function prototype for "fahrenheit_conversion" */
void fahr_conv_tbl(int lower_boundary, int upper_boundary, int table_step);

/* print Fahrenheit-Celsius table
	for fahr = 0, 20, ..., 300 */
int main(void)
{
	int lower, upper, step; // Variables used to determine the extent of temperature-conversion table
	
	lower = 32; // Lower boundary of temperature conversion table
	upper = 532; // Upper limit of temperature conversion table
	step = 20; // Step of temperature table

	fahr_conv_tbl(lower, upper, step);

	return 0;
}

/* Prints a fahrenheit-to-celsius conversion table */
void fahr_conv_tbl(int lower_boundary, int upper_boundary, int table_step)
{
	float fahr, celsius; // Local function variables for fahrenheit and celsius conversion
	int lower, upper, step; // Local function variables for controlling table boundaries

	lower = lower_boundary;      // lower-limit of temperature table
	upper = upper_boundary;    // upper-limit of temperature table
	step = table_step;      // step of temperature table

	fahr = lower;
	while (fahr <= upper) {
		celsius = (5.0 / 9.0) * (fahr - 32.0);
		printf("%4.2f %4.2f\n", fahr, celsius);
		fahr = fahr + step;
	}
}
