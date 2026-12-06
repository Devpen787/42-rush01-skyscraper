void    ft_pop_valid_row_table(char *p, int pos, char valid_rows[24][4], int *count)
{
        char    digit;
        int             i;

        if (pos == 4)
        {
                if (ft_four_distinct(p))
                {
                        i = 0;
                        while (i < 4)
                        {
                                valid_rows[*count][i] = p[i];
                                i++;
                        }
                        (*count)++;
                }
                return ;
        }
        digit = '1';
        while (digit <= '4')
        {
                p[pos] = digit;
                ft_generate(p, pos + 1, valid_rows, count);
                digit++;
        }
}

