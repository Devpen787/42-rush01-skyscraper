#include "rush-01.h"

int	ft_get_clues(int argc, char **argv, char *clues)
{
	if (argc != 2)
		return (-1);
	else if (ft_strlen(argv[1]) != 31)
		return (-1);
	else
		return (ft_pop_clues_array(clues, argv[1]));
}
