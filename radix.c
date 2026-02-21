/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 22:31:56 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:40:44 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_bits(t_list *stack)
{
	int	max;
	int	max_bits;

	max = (int)ft_listlen(stack) - 1;
	max_bits = 0;
	while ((max >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

void	ft_radix(t_list **a, int size)
{
	t_list	*b;
	int		max_bits;
	int		i;
	int		j;

	max_bits = ft_get_bits(*a);
	i = 0;
	b = NULL;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if ((((*a)->index >> i) & 1) == 1)
				ra(a);
			else
				pb(a, &b);
			j++;
		}
		while (b)
			pa(&b, a);
		i++;
	}
}
