#include "rush-01.h"

static	int	ft_valid_digit(char digit)
{
	if (digit >= '1' && digit <= '4')
	{
		return (1);
	}
	else
	{
		return (0);
	}
}

/*following function assumes an array of length 4, stops after comparison 
 * of only 4 consecutive character elements*/
int	ft_four_distinct(char *p)
{
	int	i;

	i = 0;
	while (i < 4 && ft_valid_digit(p[i]))
		i++;
	if (i != 4)
		return (0);
	if (p[0] == p[1] || p[0] == p[2] || p[0] == p[3]
		|| p[1] == p[2] || p[1] == p[3] || p[2] == p[3])
		return (0);
	else
		return (1);
}
