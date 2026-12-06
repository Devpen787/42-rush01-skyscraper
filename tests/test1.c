/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dpena <devinson.pena@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:44:17 by dpena             #+#    #+#             */
/*   Updated: 2026/12/05 21:51:21 by dpena            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_valid_digit_2(char digit);

int main(void)

{
	int result;
	
	result=ft_valid_digit_2('3');
	
	if(result == 1)
	{
		write(1, "1\n", 2);
	}
	else
	{
		write(1, "0\n", 2);
	}
	return(0);
}

