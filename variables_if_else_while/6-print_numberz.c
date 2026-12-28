#include <stdio.h>

/**
 * main - Prints the numbers of base 10 with putchar
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int n;

	n = '0';
	while (n <= '9')
	{
		putchar(n);
		n++;
	}
	putchar('\n');
	return (0);
}
