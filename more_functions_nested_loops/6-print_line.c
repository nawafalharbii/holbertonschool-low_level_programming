#include "main.h"

/**
 * print_line - Draws a straight line
 * @n: The number of times to print _
 *
 * Return: Nothing
 */
void print_line(int n)
{
	int i;

	i = 0;
	while (i < n)
	{
		_putchar('_');
		i++;
	}
	_putchar('\n');
}
