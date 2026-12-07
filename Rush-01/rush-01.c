#include "rush-01.h"

int	main(int argc, char **argv)
{
	int	row_table_index;
	char	row[4];
	char	valid_rows[24][4];
	char	clues_given[16];
	char	square[16];

	row_table_index = 0;
	if (ft_get_clues(argc, argv, clues_given) != 16)
		return (ft_error());
	ft_pop_valid_row_table(row, 0, valid_rows, &row_table_index);
	if (ft_construct_square(square, 0, valid_rows, clues_given) == 0)
		return (ft_error());
	ft_print_square(square, 16, 4);
	return (0);
}
