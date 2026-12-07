#ifndef RUSH_01_H
# define RUSH_01_H

/*# include <stdlib.h>*/  /*malloc() and free() functions allowed but not used*/

# include <unistd.h>   /*contains permitted write() function, used by print_square() and error()*/

int     ft_check_full_square(char *square);
int	ft_chk_clues(char *square, char *clues);
int     ft_construct_square(char *square, int offset,
                char valid_rows[24][4], char *clues);
int     ft_count_visible_4(char first, char second, char third, char fourth);
int	ft_error(void);
int     ft_four_distinct(char *p);
int     ft_get_clues(int argc, char **argv, char *clues);
int     ft_pop_clues_array(char *clues, char *str);
void    ft_pop_valid_row_table(char *row, int offset,
                char valid_rows[24][4], int *count);
void    ft_print_square(char *square, int size, int width);
int     ft_strlen(char *str);

#endif
