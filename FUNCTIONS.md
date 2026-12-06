# Rush-01 functions

Click on a function to find its code.

## Dev

- [`ft_valid_digit_2(char digit)`](ft_valid_digit_2.c) — checks if the digit is '1' or '2'. Returns 1 or 0.
- [`ft_nodup(char first, char second)`](ft_nodup.c) — checks if two digits are different. Returns 1 or 0.
- [`ft_valid_row_2(char first, char second)`](ft_valid_row_2.c) — checks if both digits are valid and different. Returns 1 or 0.
- [`ft_count_visible_2(char first, char second)`](ft_count_visible_2.c) — counts visible buildings in a line of two. Returns the count.
- [`ft_count_visible_4(char first, char second, char third, char fourth)`](ft_count_visible_4.c) — counts visible buildings in a line of four. Returns the count.
- [`ft_match_clue_2(char first, char second, char clue)`](ft_match_clue_2.c) — checks if the visible count matches the clue. Returns 1 or 0.

## Charlotte

- [`ft_strlen(char *str)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/rush-01.c) — returns the length of a string.
- [`ft_populate_clues_array(char *clues, char *str)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/rush-01.c) — stores 8 clues. Returns 8 or -1 on error.
- [`ft_populate_clues_array(char *clues, char *str)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/populate_clues_array.c) — 16-clue version, currently accepts only '1' and '2'. Returns 16 or -1 on error.
- [`ft_four_distinct(char *p)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/ft_four_distinct.c) — checks four digits for valid heights and duplicates. Returns 1 or 0.
- [`ft_valid_digit(char digit)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/ft_four_distinct.c) — checks '1' to '4'. Returns 1 or 0 (only used inside this file).
- [`main(int argc, char **argv)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/rush-01.c) — reads and prints the 2x2 clues for testing. Returns 0 or 1.

The branch also has the older 2x2 `ft_valid_digit` and `ft_nodup` functions from Dev.

## Murilo

- [`ft_check_square(char *square)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/murilo/drafts/ft_check_square.c) — checks heights and duplicates in a 4x4 square. Returns 1 or 0.
- [`ft_print_square(char *square, int size, int width)`](https://github.com/Devpen787/42-rush01-skyscraper/blob/murilo/drafts/ft_print_square.c) — prints the square. Returns nothing (`void`). Also in Charlotte's `rush-01.c`.

## Conventions

- `char` for heights and clues; `int` for counts, sizes and indexes.
- Checks return integer 1 (yes) or 0 (no). Counting functions return the count.
- Pass buildings in viewing order. Convert a clue to a number with `clue - '0'`.
- Naming proposal: `ft_` prefix, `_2` for 2x2, `_4` for 4x4, no size suffix for reusable functions.
- One function per file, with the same name and a short comment (proposed).
