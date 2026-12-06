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
	char	height; // Stores the building height we are currently trying.

	if (pos == 16) // If pos reaches 16, all buildings have been placed successfully.
		return(1);
	height = '1'; // Start by attempting the smallest building height.
	while (height <= '4') // Try every possible building height from 1 to 4.
	{
		square[pos] = height; // Assign the current height to the current array position.
		if (ft_check_square(square, pos) == 1 && ft_square_generator(square, pos + 1) == 1) // Check if the placement is valid in its row and column.
			return (1); // Only return 1 if both checks are successful.						// If valid, recursively attempt to fill the next position.
		// If the placement fails or recursion reaches a dead end,
		// try the next building height.
		height++;
	}
	// If no height works, return 0 to the previous recursive call.
	// This forces the previous call to try a different height.
	return (0);
}

/*
 * TODO:
 *
 * The generator currently creates a valid 4x4 Latin square,
 * but does not take the visibility clues into consideration yet.
 *
 * Next steps:
 *
 * - Integrate Charlotte's input parsing so the generator receives
 *   the array containing the 16 visibility clues.
 *
 * - Implement Dev's visibility functions to check the buildings
 *   from all four directions against the corresponding clues.
 *
 * - Modify the base case (pos == 16) so it only returns 1
 *   if all visibility clues are satisfied. Otherwise, return 0
 *   to trigger backtracking and search for another solution.
 *
 * - Consider Charlotte's filtering ideas to eliminate invalid
 *   combinations earlier and make the generator more efficient.
 *
 * - Test valid, invalid and impossible clue combinations.
 */