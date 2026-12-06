/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid_digit_2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <dpena@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:20:29 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 17:02:38 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* Checks if a digit is valid for 2x2; returns 1 if valid, 0 otherwise. */
int	ft_valid_digit_2(char digit)
{
	if (digit >= '1' && digit <= '2')
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
