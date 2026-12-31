#include <stdio.h>

/**
 * main - prints the sum of the even Fibonacci numbers up to 4000000
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	long a = 1, b = 2, next, sum = 0;

	while (b <= 4000000)
	{
		if (b % 2 == 0)
			sum += b;
		next = a + b;
		a = b;
		b = next;
	}
	printf("%ld\n", sum);
	return (0);
}
