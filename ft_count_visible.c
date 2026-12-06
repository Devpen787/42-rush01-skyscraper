/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_visible.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <devinson.pena@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:30:22 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 22:31:58 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_visible(char first, char second, char third, char fourth)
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

int	ft_count_visible_2(char first, char second)
{
	int	count;

	count = 1;
	if (second > first)
		count = count + 1;
	return (count);
}

int	ft_match_clue(char first, char second, char clue)
{
	int	visibility;

	visibility = ft_count_visible_2(first, second);
	if (visibility == clue - '0')
		return (1);
	else
		return (0);
}
