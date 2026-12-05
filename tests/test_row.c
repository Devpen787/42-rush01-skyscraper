#include <unistd.h>

int	ft_valid_row(char first, char second);

int	main(void)
{
	int	result;

	result = ft_valid_row('1', '3');
	if (result == 1)
	{
		write(1, "1\n", 2);
	}
	else
	{
		write(1, "0\n", 2);
	}
	return (0);
}
