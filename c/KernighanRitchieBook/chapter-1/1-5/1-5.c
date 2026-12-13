/*
 * Name: David
 * Date: 11/11/2026
 * Project: 1-5.c
 * Problem: Print the temperature table from 300 degrees down to 0.
 */

#include <stdio.h>

int main(void)
{
	float celsius, fahr;
	int lower, step;

	celsius = 300; // degrees in celsius start at 300
	fahr = 0; // degrees in fahr start at 0
	lower = 0; // lower-limit of conversion table
	step = 20; // step-size of conversion table
	
	printf("Celsius\tFahrenheit:\n");
	printf("__________________\n");
	while (celsius >= lower)
	{
		fahr = (celsius * (1.8)) + 32.0;
		printf("%3.2f\t%3.2f\n", celsius, fahr);
		celsius -= step;
	}

	return 0;
}
