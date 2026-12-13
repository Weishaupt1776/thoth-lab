/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-3.c
 * Problem: Add a column heading to the Fahrenheit-to-Celsius temperature table.
 */

/* print Fahrenheit-Celsius table
 * for fahr = 0, 20, ..., 300; floating-point version */

#include <stdio.h>

int main(void)
{
	float fahr, celsius;
	int upper, step;

	celsius = fahr = 0; ; // degrees in celsius and fahrenheit begin at 0
	upper = 300; // upper-limit of table
	step = 20; // step-size of table
	
	printf("Fahr\tCelsius:\n");
	printf("_______________\n");
	while (fahr <= upper)
	{
		celsius = (5.0/9.0) * (fahr-32.0);
		printf("%3.2f\t%3.2f\n", fahr, celsius);
		fahr += step;
	}

	return 0;
}
