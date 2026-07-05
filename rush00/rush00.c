#include <unistd.h>
void	ft_putchar(char c);
void	rush(int x, int y);
void	ft_printtopbottom(int x);
void	ft_printmid(int x);


int		main(void)
{
	rush(5, 6);
	return 0;
}

void	rush(int x, int y)
{
	int		row;

	row = 0;
	while (row < y)
	{
		if (row == 0 || row == y - 1)
			ft_printtopbottom(x);
		else
			ft_printmid(x);
		row++;
		ft_putchar('\n');
	}
}

void	ft_printtopbottom(int x)
{
	int 	pos;

	pos = 0;
	while (pos < x)
	{
		if (pos == 0 || pos == x - 1)
			ft_putchar('o');
		else 
			ft_putchar('-');
		pos++;
	}
}

void	ft_printmid(int x)
{
	int		pos;

	pos = 0;
	while (pos < x)
	{
		if (pos == 0 || pos == x - 1)
			ft_putchar('|');
		else
			ft_putchar(' ');
		pos++;
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
