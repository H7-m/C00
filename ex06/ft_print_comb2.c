/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghahmed <ghahmed@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 09:26:18 by ghahmed           #+#    #+#             */
/*   Updated: 2025/08/03 14:52:19 by ghahmed          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void)
{
	char	nums[5];
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (i <= 98)
	{
		while (j <= 99)
		{
			nums[0] = (i / 10) + '0';
			nums[1] = (i % 10) + '0';
			nums[2] = ' ';
			nums[3] = (j / 10) + '0';
			nums[4] = (j % 10) + '0';
			write(1, nums, 5);
			if (i != 98 || j != 99)
			{
				write(1, ", ", 2);
			}
			j++;
		}
		i++;
	}
}

int main() {
    ft_print_comb2();
    return (0);
}