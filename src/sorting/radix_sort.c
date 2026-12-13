/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hait-h-m <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 15:19:11 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/05 02:03:48 by hait-h-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	get_max_bits(size_t max_index)
{
	size_t	bits;

	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_sort_steps(t_node **a, t_node **b, t_bench *bench)
{
	size_t	tour;
	size_t	i;
	size_t	size;
	size_t	max_bit;

	tour = 0;
	size = stack_size(*a);
	max_bit = get_max_bits(size - 1);
	while (tour < max_bit)
	{
		i = 0;
		while (i++ < size)
		{
			if (((*a)->index >> tour) & 1)
				ra(a, bench);
			else
				pb(a, b, bench);
		}
		while (*b)
			pa(a, b, bench);
		tour++;
	}
}

void	radix_sort(t_node **a, t_node **b, t_bench *bench)
{
	if (stack_size(*a) <= 5)
	{
		sort_small(a, b, bench);
		return ;
	}
	radix_sort_steps(a, b, bench);
}
