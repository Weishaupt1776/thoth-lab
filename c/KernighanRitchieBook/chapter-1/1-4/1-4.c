/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-4.c
 * Problem: Print a temperature table that converts Celsius into Fahrenheit.
 */

// The formula for converting celsius to fahrenheit temperatures is (C * (5.0/9.0)) + 32

#include <stdio.h>

int main(void)
{
	float fahr, celsius;
	int upper, step;

	celsius = fahr = 0; // degrees in celsius and fahrenheit start at 0
	upper = 300; // upper-limit of conversion table
	step = 20; // step-size of conversion table
	
	printf("Celsius\tFahrenheit:\n");
	printf("__________________\n");
	while (celsius <= upper)
	{
		fahr = (celsius * (1.8)) + 32.0;
		printf("%3.2f\t%3.2f\n", celsius, fahr);
		celsius += step;
	}

	return 0;
}
