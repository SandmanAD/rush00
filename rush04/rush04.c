#include <unistd.h>
void	rush(int x, int y);
void	ft_putchar(char c);
void	ft_printmid(int x);
void	ft_printbottom(int x);
void	ft_printtop(int x);



int		main(void)
{
	rush(5, 5);
	return 0;
}

void	rush(int x, int y)
{
	int row;

	row = 0;
	while(row < y)
	{
		if (row == 0)
		{
			ft_printtop(x);
		}
		else if (row == y - 1)
		{
			ft_printbottom(x);
		}
		else 
		{
			ft_printmid(x);
		}
		row++;
		ft_putchar('\n');
	}

}


void	ft_printtop(int x)
{
	int pos;

	pos = 0;
	while (pos < x)
	{
		if (pos == 0)
		{
			ft_putchar('A');
		}
		else if (pos == x - 1)
		{
			ft_putchar('C');
		}
		else
		{
			ft_putchar('B');
		} 
		pos++;
	}
}
void	ft_printbottom(int x)
{
	int pos;

	pos = 0;
	while(pos < x)
	{
		if (pos == 0)
		{
			ft_putchar('C');
		}
		else if (pos == x - 1)
		{
			ft_putchar('A');
		}
		else
		{
			ft_putchar('B');
		}
		pos++;
	}
}
void	ft_printmid(int x)
{
	int pos;

	pos = 0;
	while (pos < x)
	{
		if (pos == 0 || pos == x - 1)
		{
			ft_putchar('B');
		}
		else
		{
			ft_putchar(' ');
		}
		pos++;
	}
}














void	ft_putchar(char c)
{
	write(1, &c, 1);
}