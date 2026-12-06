# Function reference

Current functions in our three branches. Click a filename to find the code.
This is a working reference, not a final merged API.

## Dev — validation and visibility

| Function | What it does | Returns | File |
| --- | --- | --- | --- |
| `ft_valid_digit_2(char digit)` | Checks if the digit is '1' or '2'. | int: 1 or 0 | [ft_valid_digit_2.c](ft_valid_digit_2.c) |
| `ft_nodup(char first, char second)` | Checks that two digits are different. | int: 1 or 0 | [ft_nodup.c](ft_nodup.c) |
| `ft_valid_row_2(char first, char second)` | Checks that both digits are valid and different. | int: 1 or 0 | [ft_valid_row_2.c](ft_valid_row_2.c) |
| `ft_count_visible_2(char first, char second)` | Counts visible buildings in a line of two. | int: 1–2 | [ft_count_visible_2.c](ft_count_visible_2.c) |
| `ft_count_visible_4(char first, char second, char third, char fourth)` | Counts visible buildings in a line of four. | int: 1–4 | [ft_count_visible_4.c](ft_count_visible_4.c) |
| `ft_match_clue_2(char first, char second, char clue)` | Checks if the visible count matches the clue. | int: 1 or 0 | [ft_match_clue_2.c](ft_match_clue_2.c) |

Visibility functions assume valid building heights passed in viewing order. They work for rows and columns.

## Charlotte — input and rows

| Function | What it does | Returns | File |
| --- | --- | --- | --- |
| `ft_strlen(char *str)` | Counts characters in a string. | int: length | [rush-01.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/rush-01.c) |
| `ft_populate_clues_array(char *clues, char *str)` | Checks and stores 8 clues for 2x2. | int: 8 or -1 | [rush-01.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/rush-01.c) |
| `ft_populate_clues_array(char *clues, char *str)` | Draft for 16 clues; still accepts only '1' and '2'. | int: 16 or -1 | [populate_clues_array.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/populate_clues_array.c) |
| `ft_four_distinct(char *p)` | Checks that four characters contain '1'–'4' without duplicates. | int: 1 or 0 | [ft_four_distinct.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/ft_four_distinct.c) |
| `ft_valid_digit(char digit)` (static) | Checks '1'–'4'; only used inside its own file. | int: 1 or 0 | [ft_four_distinct.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/ft_four_distinct.c) |
| `main(int argc, char **argv)` | Reads input and prints the stored 2x2 clues for testing. | int: 0 or 1 | [rush-01.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/rush-01.c) |

Charlotte's branch also retains the older Dev functions `ft_valid_digit` (2x2) and `ft_nodup`.

## Murilo — square validation and printing

| Function | What it does | Returns | File |
| --- | --- | --- | --- |
| `ft_check_square(char *square)` | Checks all 16 heights and row/column duplicates. | int: 1 or 0 | [ft_check_square.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/murilo/drafts/ft_check_square.c) |
| `ft_print_square(char *square, int size, int width)` | Prints a flat array as a square, with spaces and newlines. | void | [ft_print_square.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/murilo/drafts/ft_print_square.c) |

Charlotte's [rush-01.c](https://github.com/Devpen787/42-rush01-skyscraper/blob/charlotte/rush-01.c) also defines `ft_print_square`. Keep only one printer and one clue parser when merging.

## Common conventions

- Use `char` for building heights and clues (e.g. '2', not 2).
- Use `int` for counts, sizes and indexes.
- Checks return 1 for yes and 0 for no; counts return the actual number.
- To compare an integer visibility count with a character clue, subtract '0' from the clue.
- Proposed naming: `ft_lowercase_words`; suffix `_2` or `_4` for fixed-size functions. No suffix for size-independent functions.
- Prefer one function per C file with a short purpose comment; file and function names should match. These naming and file conventions are already used on Dev, pending team agreement.

## Still needed

- Complete square generation and integration.
- Match all clues around a square, including 4x4.
- Finish the 4x4 input parser and reconcile duplicate functions.
- Test the full solver.

Component tests: [tests/](tests/). Each test has its own `main`; keep tests separate from the final program.
