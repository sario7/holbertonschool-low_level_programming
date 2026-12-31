#include "main.h"

/**
 * print_times_table - prints the n times table, starting with 0
 * @n: the size of the table, from 0 to 15
 */
void print_times_table(int n)
{
	int i, j, p;

	if (n < 0 || n > 15)
		return;
	for (i = 0; i <= n; i++)
	{
		_putchar('0');
		for (j = 1; j <= n; j++)
		{
			p = i * j;
			_putchar(',');
			_putchar(' ');
			_putchar(p >= 100 ? '0' + p / 100 : ' ');
			_putchar(p >= 10 ? '0' + p / 10 % 10 : ' ');
			_putchar('0' + p % 10);
		}
		_putchar('\n');
	}
}
