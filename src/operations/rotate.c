/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hait-h-m <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 11:27:12 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/05 01:13:46 by hait-h-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_node **a, t_bench *bench)
{
	t_node	*first;
	t_node	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	last = stack_last(*a);
	*a = first->next;
	(*a)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	if (bench)
		bench->ra_count += 1;
	write(1, "ra\n", 3);
}

void	rb(t_node **b, t_bench *bench)
{
	t_node	*first;
	t_node	*last;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	last = stack_last(*b);
	*b = first->next;
	(*b)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	if (bench)
		bench->rb_count += 1;
	write(1, "rb\n", 3);
}

void	rr(t_node **a, t_node **b, t_bench *bench)
{
	ra(a, bench);
	rb(b, bench);
}
