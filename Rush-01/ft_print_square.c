#include "rush-01.h"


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
/* Function's "ft_print_square();" parameter depends on how Main is writen!!!
int     main(void)
{
        char    square[4] = {'1', '2', '2', '1'};
        int     size;
        int     width;

        size = sizeof(square) / sizeof(square[0]);
        width = 2;
        ft_print_square(square, size, width);
        return (0);
}*/