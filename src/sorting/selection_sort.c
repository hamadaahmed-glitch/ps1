/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hait-h-m <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:48:43 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/05 02:07:14 by hait-h-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_target_to_top(t_node **a, size_t target_idx, t_bench *bench)
{
	size_t	pos;
	size_t	len;

	pos = get_position(*a, (int)target_idx);
	len = (size_t)stack_size(*a);
	if (pos <= len / 2)
	{
		while ((size_t)(*a)->index != target_idx)
			ra(a, bench);
	}
	else
	{
		while ((size_t)(*a)->index != target_idx)
			rra(a, bench);
	}
}

void	selection_sort(t_node **a, t_node **b, t_bench *bench)
{
	size_t	i;
	size_t	len;

	if (stack_size(*a) <= 5)
	{
		sort_small(a, b, bench);
		return ;
	}
	i = 0;
	len = (size_t)stack_size(*a);
	while (i < len)
	{
		push_target_to_top(a, i, bench);
		pb(a, b, bench);
		i++;
	}
	while (*b)
		pa(a, b, bench);
}
