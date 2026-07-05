#include <unistd.h>
void ft_printall(int x, int y, int row, int col);
void	ft_putchar(char c);
void	rush(int x, int y);

int		main(void)
{
	rush(5, 5);
	return 0;
}

void	rush(int x, int y)
{
	int	row;
	int col;

	row = 0;
	while(row < y)
	{
		col = 0;
		while(col < x)
		{
			ft_printall( x, y, row, col);
			col++;
		}
		row++;
		ft_putchar('\n');
		
	}
}














void	ft_putchar(char c)
{
	write(1, &c, 1);
}


void ft_printall(int x, int y, int row, int col)
{
	if ((row == 0 || row == y - 1) && (col == 0))
	{
		ft_putchar('A');
	}
	else if ((row == 0 || row == y - 1) && (col == x - 1))
	{
		ft_putchar('C');
	}
	else if (row == 0 || row == y - 1 || col == 0 || col == x - 1)
	{
		ft_putchar('B');
	}
	else
	{
		ft_putchar(' ');
	}
}