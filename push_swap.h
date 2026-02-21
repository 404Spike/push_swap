/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njabbar <njabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 14:12:34 by njabbar           #+#    #+#             */
/*   Updated: 2026/02/21 03:40:21 by njabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# ifndef INT_MAX
#  define INT_MAX 2147483647
# endif

# ifndef INT_MIN
#  define INT_MIN -2147483648
# endif

typedef struct node
{
	int				number;
	int				index;
	struct node		*next;
}t_list;

void	ft_push(t_list **src, t_list **dest);
void	pa(t_list **b, t_list **a);
void	pb(t_list **a, t_list **b);
void	ft_reverse(t_list **head);
void	rra(t_list **a);
void	ft_rotate(t_list **head);
void	ra(t_list **a);
void	ft_swap(t_list **head);
void	sa(t_list **a);
t_list	*ft_lstnew(int num);
void	ft_free_list(t_list *head);
t_list	*ft_arr_to_lst(int *array, size_t count);
t_list	*ft_get_tail(t_list *head);
size_t	ft_listlen(t_list *head);
void	ft_exit(void);
int		ft_isdigit(char c);
void	ft_free_table(char **table, size_t count);
int		ft_isvalid(char *str);
int		ft_check_dup(int *list, int count);
int		ft_get_bits(t_list *stack);
void	ft_radix(t_list **a, int size);
void	ft_sort(t_list **a);
void	ft_is_sorted(t_list **a);
void	ft_sort_five(t_list **a);
void	ft_sort_three(t_list **a);
void	ft_validating_arguments(int argc, char **argv);
void	ft_rotate_smallest(t_list **a);
void	ft_rotation_for_five(size_t rot, t_list **a);
void	ft_sort_array(int *array, size_t count);
void	ft_indexing(int *array, size_t count, t_list **a);
size_t	ft_count(char *str);
char	*ft_fill(char *str);
char	**ft_split(char *str);
int		ft_isint(long result, int sign, int *check);
int		ft_atoi(char *str, int *check);
size_t	ft_strlen(char *str);
char	*ft_strcpy(char *dest, char *src);
void	ft_putstr_fd(char *str, int fd);
char	*ft_strjoin(char *dest, char *src);
int		ft_validate_arg(int argc, char **str);
char	*ft_joining_arguments(int argc, char **argv);
void	ft_free_table_without_exit(char **table);
int		*ft_converting(char **table, size_t count);
int		*ft_validating(int argc, char **argv, size_t *cnt);

#endif
