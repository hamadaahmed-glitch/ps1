/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hait-h-m <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 10:35:13 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/05 01:13:21 by hait-h-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_node **a, t_bench *bench)
{
	t_node	*last;
	t_node	*first;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	last = stack_last(*a);
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = first;
	first->prev = last;
	*a = last;
	if (bench)
		bench->rra_count += 1;
	write(1, "rra\n", 4);
}

void	rrb(t_node **b, t_bench *bench)
{
	t_node	*last;
	t_node	*first;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	last = stack_last(*b);
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = first;
	first->prev = last;
	*b = last;
	if (bench)
		bench->rrb_count += 1;
	write(1, "rrb\n", 4);
}

void	rrr(t_node **a, t_node **b, t_bench *bench)
{
	rra(a, bench);
	rrb(b, bench);
}
