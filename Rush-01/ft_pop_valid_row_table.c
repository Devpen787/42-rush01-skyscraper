#include "rush-01.h"

void	ft_pop_valid_row_table(char *row, int offset,
		char valid_rows[24][4], int *count)
{
	char	digit;
	int		i;

	if (offset == 4)
	{
		if (ft_four_distinct(row))
		{
			i = 0;
			while (i < 4)
			{
				valid_rows[*count][i] = row[i];
				i++;
			}
			(*count)++;
		}
		return ;
	}
	digit = '1';
	while (digit <= '4')
	{
		row[offset] = digit;
		ft_pop_valid_row_table(row, offset + 1, valid_rows, count);
		digit++;
	}
}
