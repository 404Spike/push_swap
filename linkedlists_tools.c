/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linkedlists_tools.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 15:57:36 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:03:08 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_lstnew(int num)
{
	t_list	*new;

	new = malloc (sizeof(t_list));
	if (!new)
		return (NULL);
	new->number = num;
	new->next = NULL;
	return (new);
}

void	ft_free_list(t_list *head)
{
	t_list	*current;

	while (head != NULL)
	{
		current = head->next;
		free(head);
		head = current;
	}
}

t_list	*ft_arr_to_lst(int *array, size_t count)
{
	size_t	i;
	t_list	*head;
	t_list	*temp;

	temp = ft_lstnew(array[0]);
	if (!temp)
		return (NULL);
	head = temp;
	i = 1;
	while (i < count)
	{
		head->next = ft_lstnew(array[i]);
		head = head->next;
		if (!head && i < count - 1)
		{
			ft_free_list(temp);
			free(array);
			ft_exit();
		}
		i++;
	}
	return (temp);
}

t_list	*ft_get_tail(t_list *head)
{
	t_list	*tail;

	if (!head)
		return (NULL);
	tail = head;
	while (tail->next != NULL)
		tail = tail->next;
	return (tail);
}

size_t	ft_listlen(t_list *head)
{
	size_t	len;
	t_list	*temp;

	if (!head)
		return (0);
	temp = head;
	len = 0;
	while (temp != NULL)
	{
		len++;
		temp = temp->next;
	}
	return (len);
}
