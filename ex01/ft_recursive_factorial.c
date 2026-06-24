/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anoukan <alnoukan@student.42lausanne.ch>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 23:56:55 by anoukan           #+#    #+#             */
/*   Updated: 2026/06/25 00:05:54 by anoukan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	int	res;

	res = nb;
	if (nb > 1)
		res *= ft_recursive_factorial(nb - 1);
	else
		return (1);
	return (res);
}

// int	main(void)
// {
// 	printf("%d\n", ft_recursive_factorial(5));
// 	return (0);
// }
