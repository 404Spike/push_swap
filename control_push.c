/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   control_push.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 03:36:38 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 02:59:48 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_list **src, t_list **dest)
{
	t_list	*to_push;

	to_push = *src;
	*src = (*src)->next;
	to_push->next = *dest;
	*dest = to_push;
}

void	pa(t_list **b, t_list **a)
{
	if (!b || !(*b))
		return ;
	ft_push(b, a);
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_list **a, t_list **b)
{
	if (!a || !(*a))
		return ;
	ft_push(a, b);
	ft_putstr_fd("pb\n", 1);
}
