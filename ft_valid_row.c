/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid_row.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <dpena@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:32:58 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 19:01:48 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int 	ft_valid_row(char first, char second);

int ft_valid_digit;
int ft_nodup;

{
	if (ft_valid_digit(first) == 1 && ft_valid_digit(second) == 1 && ft_nodup(first,second) == 1)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
