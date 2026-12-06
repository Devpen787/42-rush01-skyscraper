#include <stdio.h>

int	ft_check_square(char *square, int pos)
{
	int	i;

	i = 0;
	while (i < pos)
	{
		if (i / 4 == pos / 4 || i % 4 == pos % 4)
		{
			if (square[i] == square[pos])
				return (0);
		}
		i++;
	}
	return (1);
}

int	ft_square_generator(char *square, int pos)
{
	char	height;

	if (pos == 16)
		return(1);
	height = '1';
	while (height <= '4')
	{
		square[pos] = height;
		if (ft_check_square(square, pos) == 1 && ft_square_generator(square, pos + 1) == 1)
			return (1);
		height++;
	}
	return (0);
}
