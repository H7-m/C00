/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghahmed <ghahmed@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 10:20:56 by ghahmed           #+#    #+#             */
/*   Updated: 2025/08/03 12:03:09 by ghahmed          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb(void)
{
	char	digits[3];

	digits[0] = '0';
	digits[1] = '1';
	digits[2] = '2';
	while (digits[0] <= '7')
	{
		write(1, digits, 3);
		if (digits[0] != '7' || digits[1] != '8' || digits[2] != '9')
		{
			write(1, ", ", 2);
		}
		digits[2]++;
		if (digits[2] > '9')
		{
			digits[1]++;
			digits[2] = digits[1] + 1;
		}
		if (digits[1] > '8')
		{
			digits[0]++;
			digits[1] = digits[0] + 1;
			digits[2] = digits[1] + 1;
		}
	}
}

int main() {
    ft_print_comb();
    return (0);
}