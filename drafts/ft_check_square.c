
int	ft_check_square(char *square)
{
	int	i;
	int	j;

	i = 0;
	while (i < 16)
	{
		if (square[i] < '1' || square[i] > '4')
			return (0);
		j = i + 1;
		while (j < 16)
		{
			if (i / 4 == j / 4 || i % 4 == j % 4)
			{
				if (square[i] == square[j])
					return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}
