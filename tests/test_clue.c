#include <unistd.h>

int	ft_count_visible_2(char first, char second);
int	ft_match_clue_2(char first, char second, char clue);

int	main(void)
{
	if (ft_count_visible_2('1', '2') == 2
		&& ft_count_visible_2('2', '1') == 1
		&& ft_match_clue_2('1', '2', '1') == 0
		&& ft_match_clue_2('1', '2', '2') == 1
		&& ft_match_clue_2('2', '1', '1') == 1
		&& ft_match_clue_2('2', '1', '2') == 0
		&& ft_match_clue_2('1', '2', '0') == 0
		&& ft_match_clue_2('1', '2', '3') == 0
		&& ft_match_clue_2('2', '1', '0') == 0
		&& ft_match_clue_2('2', '1', '3') == 0)
	{
		write(1, "PASS\n", 5);
		return (0);
	}
	write(1, "FAIL\n", 5);
	return (1);
}
