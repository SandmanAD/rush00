
void	ft_putchar(char c);
void	rush(int x, int y);
void	ft_ifelse(int x, int y, int col, int row);

void	rush(int x, int y)
{
	int		row;
	int		col;

	if ( x < 1 || y < 1)
		return;
	row = 0;
	while(row < y)
	{
		col = 0;
		while(col < x)
		{
			ft_ifelse(x, y, col, row);
			col++;
		}
		row++;
		ft_putchar('\n');
	}
}

void	ft_ifelse(int x, int y, int col, int row)
{
	if (row == 0 && col == 0)
		ft_putchar('/');	
	else if (row == y - 1 && col == 0)
		ft_putchar('\\');
	else if (row == 0 && col == x - 1)
		ft_putchar('\\');
	else if (row == y - 1 && col == x - 1)
		ft_putchar('/');
	else if (row == 0 || col == 0 || row == y - 1 || col == x - 1)
		ft_putchar('*');
	else 
		ft_putchar(' ');
}


