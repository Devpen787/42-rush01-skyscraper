#include "rush-01.h"

static	int	ft_check_square(char *square, int pos)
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

int	ft_check_full_square(char *square)
{
	int	pos;

	pos = 0;
	while (pos < 16)
	{
		if (square[pos] < '1' || square[pos] > '4')
			return (0);
		if (ft_check_square(square, pos) == 0)
			return (0);
		pos++;
	}
	return (1);
}
