#include "rush-01.h"

int	ft_construct_square(char *square, int offset,
		char valid_rows[24][4], char *clues)
{
	int	i;
	int	j;

	if (offset == 16)
		return (ft_chk_clues(square, clues)
			&& ft_check_full_square(square));
	i = 0;
	while (i < 24)
	{
		if (ft_count_visible_4(valid_rows[i][0], valid_rows[i][1],
				valid_rows[i][2], valid_rows[i][3])
				== clues[8 + offset / 4] - '0'
				&& ft_count_visible_4(valid_rows[i][3], valid_rows[i][2],
				valid_rows[i][1], valid_rows[i][0])
				== clues[12 + offset / 4] - '0')
		{
			j = 0;
			while (j < 4)
			{
				square[offset + j] = valid_rows[i][j];
				j++;
			}
			if (ft_construct_square(square, offset + 4, valid_rows, clues))
				return (1);
		}
		i++;
	}
	return (0);
}
