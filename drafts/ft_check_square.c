
int	ft_check_square(char *square)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (square[i] < '1' || square[i] > '2')
			return (0);
		i++;
	}
	if (square[0] == square[1] || square[2] == square[3])
		return (0);
	if (square[0] == square[2] || square[1] == square[3])
		return (0);
	return (1);
}
