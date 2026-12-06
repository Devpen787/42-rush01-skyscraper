/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_match_clue_2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <devinson.pena@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:30:22 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 22:31:58 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_visible_2(char first, char second);

/* Returns 1 if the visibility matches the clue, otherwise 0. */
int	ft_match_clue_2(char first, char second, char clue)
{
	int	visibility;

	visibility = ft_count_visible_2(first, second);
	if (visibility == clue - '0')
		return (1);
	else
		return (0);
}
