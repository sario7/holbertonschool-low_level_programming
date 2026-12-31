#include <stdio.h>

/**
 * main - prints the first 98 Fibonacci numbers, starting with 1 and 2
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int i;
	unsigned long limit = 1000000000;
	unsigned long a_high = 0, a_low = 1, b_high = 0, b_low = 2;
	unsigned long high, low;

	printf("%lu, %lu", a_low, b_low);
	for (i = 2; i < 98; i++)
	{
		low = a_low + b_low;
		high = a_high + b_high + low / limit;
		low = low % limit;
		if (high > 0)
			printf(", %lu%09lu", high, low);
		else
			printf(", %lu", low);
		a_high = b_high;
		a_low = b_low;
		b_high = high;
		b_low = low;
	}
	printf("\n");
	return (0);
}
