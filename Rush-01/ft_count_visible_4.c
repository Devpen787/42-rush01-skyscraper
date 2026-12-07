/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_visible_4.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <devinson.pena@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:30:22 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 22:31:58 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush-01.h"

/* A building is visible if it is taller than every building before it. */

int	ft_count_visible_4(char first, char second, char third, char fourth)
{
	int		count;
	char	tallest;

	count = 1;
	tallest = first;
	if (second > tallest)
	{
		count = count + 1;
		tallest = second;
	}
	if (third > tallest)
	{
		count = count + 1;
		tallest = third;
	}
	if (fourth > tallest)
	{
		count = count + 1;
		tallest = fourth;
	}
	return (count);
}
