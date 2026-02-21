/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   control_reverse.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 03:42:48 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:38:08 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse(t_list **head)
{
	t_list	*last;
	t_list	*temp;
	t_list	*tmp;

	last = ft_get_tail(*head);
	temp = (*head);
	while (temp->next->next != NULL)
		temp = temp->next;
	tmp = (*head);
	(*head) = last;
	(*head)->next = tmp;
	temp->next = NULL;
}

void	rra(t_list **a)
{
	if (!a || !(*a))
		return ;
	ft_reverse(a);
	ft_putstr_fd("rra\n", 1);
}
