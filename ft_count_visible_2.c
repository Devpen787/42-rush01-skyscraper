/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_visible_2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <devinson.pena@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:30:22 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 22:31:58 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* A building is visible if it is taller than every building before it. */
int	ft_count_visible_2(char first, char second)
{
	int	count;

	count = 1;
	if (second > first)
		count = count + 1;
	return (count);
}
