#include <unistd.h>
void	ft_printleft(int y);
void	ft_printfright(int y);
void	ft_printmid(int y);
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
			if ((row == 0 || row == y - 1) && col == 0)
			{
				ft_printleft(y);
			}
			else if ((row == 0 || row == y - 1) && (col == x - 1 || col == 0))
			{
				ft_printfright(y);
			}
			else
			{
				ft_printmid(x);
			}
			col++;
		}
		row++;
		
	}
}

void	ft_printleft(int y)
{
	int pos;

	pos = 0;
	while (pos < y)
	{
		if (pos == 0 || pos == y - 1)
		{
			ft_putchar('A');
		}
		else
		{
			ft_putchar('B');
		}
		ft_putchar('\n');
		pos++;
	}
}

void	ft_printfright(int y)
{
	int	pos;

	pos = 0;
	while (pos < y)
	{
		if (pos == 0 || pos == y - 1)
		{
			ft_putchar('C');
		}
		else
		{
			ft_putchar('B');
		}
		ft_putchar('\n');
		pos++;
	}
}
void	ft_printmid(int y)
{
	int pos;

	pos = 0;
	while (pos < y)
	{
		if (pos == 0 || pos == y - 1)
		{
			ft_putchar('B');
		}
		else 
		{
			ft_putchar(' ');
		}
		ft_putchar('\n');
		pos++;
	}

}













void	ft_putchar(char c)
{
	write(1, &c, 1);
}