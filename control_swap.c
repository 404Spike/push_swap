/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   control_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 03:31:07 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:38:23 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_list **head)
{
	int	tmp;

	tmp = (*head)->number;
	(*head)->number = (*head)->next->number;
	(*head)->next->number = tmp;
}

void	sa(t_list **a)
{
	if (!a || !(*a))
		return ;
	ft_swap(a);
	ft_putstr_fd("sa\n", 1);
}
