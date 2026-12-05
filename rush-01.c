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
	while (i < 8) /*better to use int variable given as paramter in final draft*/
	{
		if (str[2 * i] < '1' || str[2 * i] > '2')
			return (-1);
		if (i < 7 && str[2 * i + 1] != ' ')
			return (-1);
		clues[i] = str[2 * i];
		i++;
	}
	return i;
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
	char	clues_given[8];

	if (argc != 2)
	{
		/*input error handling*/
		write(1, "Error\n", 6);
		return (1);
	}
	clues_strlen = ft_strlen(argv[1]);
	if (clues_strlen != 15)  /*includes 8 clues and 7 separating blank spaces*/
	{
		write(1, "Error\n", 6);
		return (1);
		/*input error handling*/
	}
	number_of_clues = ft_populate_clues_array(clues_given, argv[1]);
	if (number_of_clues == -1)
	{
		write(1, "Error\n", 6);
		return (1);
		/*input error handling*/
	}
	ft_print_square(clues_given, 4, 2);
	write(1, "\n", 1);	
	ft_print_square(&clues_given[4], 4, 2);	

	return (0);
}
