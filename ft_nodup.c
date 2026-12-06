/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nodup.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <dpena@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:11:20 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 17:24:00 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* Checks that two digits differ; returns 1 if different, 0 otherwise. */
int	ft_nodup(char first, char second)
{
	if (first != second)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
