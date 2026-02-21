/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_tools_pt2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 19:28:07 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:48:00 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate_smallest(t_list **a)
{
	size_t	rot;
	int		smallest;
	t_list	*head;

	head = *a;
	smallest = head->number;
	rot = 0;
	while (head != NULL)
	{
		if (head->next != NULL && head->number > head->next->number)
		{
			if (smallest > head->next->number)
				smallest = head->next->number;
		}
		head = head->next;
	}
	head = *a;
	while (head->number != smallest)
	{
		rot++;
		head = head->next;
	}
	ft_rotation_for_five(rot, a);
}

void	ft_rotation_for_five(size_t rot, t_list **a)
{
	size_t	len;

	len = ft_listlen(*a);
	if (rot <= len / 2)
	{
		while (rot > 0)
		{
			ra(a);
			rot--;
		}
	}
	else
	{
		rot = len - rot;
		while (rot > 0)
		{
			rra(a);
			rot--;
		}
	}
}

void	ft_sort_array(int *array, size_t count)
{
	int		temp;
	size_t	i;
	size_t	j;

	i = 0;
	while (i < count - 1)
	{
		j = i + 1;
		while (j < count)
		{
			if (array[i] > array[j])
			{
				temp = array[j];
				array[j] = array[i];
				array[i] = temp;
			}
			j++;
		}
		i++;
	}
}

void	ft_indexing(int *array, size_t count, t_list **a)
{
	t_list	*temp;
	size_t	i;

	i = 0;
	while (i < count)
	{
		temp = *a;
		while (temp != NULL)
		{
			if (temp->number == array[i])
				temp->index = (int)i;
			temp = temp->next;
		}
		i++;
	}
}
