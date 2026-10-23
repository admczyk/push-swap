/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_helper.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:32:41 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/23 18:27:03 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_all	*replace_nums(t_all *stacks, int *norm_nums)
{
	t_stack	*temp;
	int		i;

	if (stacks == NULL || stacks->a == NULL || norm_nums == NULL)
		return (stacks);
	i = 0;
	temp = stacks->a;
	while (temp != NULL)
	{
		temp->num = norm_nums[i];
		temp = temp->next;
		i++;
	}
	return (stacks);
}

void	bubble_sort(int *tab, int size)
{
	int		i;
	int		j;
	int		tmp;

	i = 0;
	tmp = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (tab[i] < tab[j])
			{
				tmp = tab[j];
				tab[j] = tab[i];
				tab[i] = tmp;
			}
			j++;
		}
		i++;
	}
}

int	*normalization_sort(t_all *stacks, int size)
{
	t_stack	*temp;
	int		*sorted_nums;
	int		i;

	sorted_nums = malloc(sizeof(int) * size);
	if (!sorted_nums)
		return (NULL);
	i = 0;
	temp = stacks->a;
	while (temp != NULL && i < size)
	{
		sorted_nums[i++] = temp->num;
		temp = temp->next;
	}
	bubble_sort(sorted_nums, size);
	return (sorted_nums);
}

void	norm_nums_to_org_place(t_all *stacks, int *sorted, int *norm, int size)
{
	t_stack	*temp;
	int		i;
	int		j;

	i = 0;
	temp = stacks->a;
	while (temp != NULL && i < size)
	{
		j = 0;
		while (j < size)
		{
			if (temp->num == sorted[j])
			{
				norm[i] = j;
				j = size - 1;
			}
			j++;
		}
		temp = temp->next;
		i++;
	}
}

int	*normalized_nums(t_all *stacks, int *sorted_nums, int size)
{
	int		*norm_nums;

	if (!sorted_nums)
		return (NULL);
	norm_nums = malloc(sizeof(int) * size);
	if (!norm_nums)
		return (NULL);
	norm_nums_to_org_place(stacks, sorted_nums, norm_nums, size);
	return (norm_nums);
}
