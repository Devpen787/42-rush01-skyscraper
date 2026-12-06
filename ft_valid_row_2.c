/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid_row_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <dpena@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:32:58 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 21:14:15 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_valid_digit_2(char digit);
int	ft_nodup(char first, char second);

/* Returns 1 if both 2x2 row digits are valid and different, else 0. */
int	ft_valid_row_2(char first, char second)
{
	if (ft_valid_digit_2(first) == 1
		&& ft_valid_digit_2(second) == 1
		&& ft_nodup(first, second) == 1)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
