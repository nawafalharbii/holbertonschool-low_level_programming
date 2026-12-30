#include "main.h"

/**
 * print_diagonal - Draws a diagonal line
 * @n: The number of times to print the character
 *
 * Return: Nothing
 */
void print_diagonal(int n)
{
	int i;
	int j;

	if (n <= 0)
		_putchar('\n');
	i = 0;
	while (i < n)
	{
		j = 0;
		while (j < i)
		{
			_putchar(' ');
			j++;
		}
		_putchar('\\');
		_putchar('\n');
		i++;
	}
}
