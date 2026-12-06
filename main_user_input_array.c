#include <unistd.h>

int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_populate_clues_array(char *clues, char *str)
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
	return (i);
}	

void    ft_print_square(char *square, int size, int width)
{
        int     i;

        i = 0;
        while (i < size)
        {
                write(1, &square[i], 1); 
                if ((i +1) % width == 0 || i == size - 1)
                        write(1, "\n", 1);
                else
                        write(1, " ", 1);
                i++;
        }
}

int	main(int argc, char **argv)
{
	int	number_of_clues;
	int	clues_strlen;
	int	width;
	char	clues_given[16];

	width = 4;
	if (argc != 2)
	{
		/*input error handling*/
		write(1, "Error1\n", 7);
		return (1);
	}
	clues_strlen = ft_strlen(argv[1]);
	if (clues_strlen != 31)  /*includes 16 clues and 15 separating blank spaces*/
	{
		write(1, "Error2\n", 7);
		return (1);
		/*input error handling*/
	}
	number_of_clues = ft_populate_clues_array(clues_given, argv[1]);
	if (number_of_clues == -1)
	{
		write(1, "Error3\n", 7);
		return (1);
		/*input error handling*/
	}
	ft_print_square(clues_given, number_of_clues, width);
	return (0);
}
