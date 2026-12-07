#include "rush-01.h"

/*checks visibility compliance for a complete 4 by 4 square against a total of 16 clues.
 * Actually, as it turns out, the row checks are redundant, as they are done dynamically
 * during ft_construct_square() function. The code below was written prior to the code 
 * for the construction of a square function. I chose to leave the row checks in place.
 * Order of checks: column check t->b, column check b->t, row check l->r, row check r->l.
 * This order matches the order in which the clues were input and stored in our array.*/

int	ft_chk_clues(char *square, char *clues)
{
	int	i;
	int	offset;

	i = 0;
	while (i < 4)
	{
		offset = i * 4;
		if (ft_count_visible_4(square[i], square[i + 4],
			square[i + 8], square[i + 12]) != clues[i] - '0')
			return (0);
		if (ft_count_visible_4(square[i + 12], square[i + 8],
			square[i + 4], square[i]) != clues[i + 4] - '0')
			return (0);
		if (ft_count_visible_4(square[offset], square[offset + 1],
			square[offset + 2], square[offset + 3]) != clues[i + 8] - '0')
			return (0);
		if (ft_count_visible_4(square[offset + 3], square[offset + 2],
			square[offset + 1], square[offset]) != clues[i + 12] - '0')
			return (0);
		i++;
	}
	return (1);
}
