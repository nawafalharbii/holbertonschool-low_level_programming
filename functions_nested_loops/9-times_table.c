#include "main.h"

/**
 * times_table - Prints the 9 times table
 *
 * Return: Nothing
 */
void times_table(void)
{
	int row;
	int col;
	int p;

	row = 0;
	while (row <= 9)
	{
		_putchar('0');
		col = 1;
		while (col <= 9)
		{
			p = row * col;
			_putchar(',');
			_putchar(' ');
			if (p < 10)
				_putchar(' ');
			else
				_putchar(p / 10 + '0');
			_putchar(p % 10 + '0');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
