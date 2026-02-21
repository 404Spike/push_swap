/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   control_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 03:39:39 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:38:18 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate(t_list **head)
{
	t_list	*last;
	t_list	*temp;

	last = ft_get_tail(*head);
	temp = (*head);
	*head = (*head)->next;
	temp->next = NULL;
	last->next = temp;
}

void	ra(t_list **a)
{
	if (!a || !(*a))
		return ;
	ft_rotate(a);
	ft_putstr_fd("ra\n", 1);
}
