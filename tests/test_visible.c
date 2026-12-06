#include <unistd.h>

int	ft_count_visible_4(char first, char second, char third, char fourth);

int	main(void)
{
	if (ft_count_visible_4('1', '2', '3', '4') == 4
		&& ft_count_visible_4('4', '3', '2', '1') == 1
		&& ft_count_visible_4('3', '1', '4', '2') == 2
		&& ft_count_visible_4('2', '1', '3', '4') == 3)
	{
		write(1, "PASS\n", 5);
	}
	else
	{
		write(1, "FAIL\n", 5);
	}
	return (0);
}
