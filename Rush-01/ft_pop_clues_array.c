#include "rush-01.h"

int	ft_pop_clues_array(char *clues, char *str)
{
	int i;
	i = 0;
	while (i < 16) /*better to use int variable given as paramter in final draft*/
	{
		if (str[2 * i] < '1' || str[2 * i] > '4')
			return (-1);
		if (i < 15 && str[2 * i + 1] != ' ')
			return (-1);
		clues[i] = str[2 * i];
		i++;
	}
	return i;
}	
