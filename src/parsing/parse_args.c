/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hait-h-m <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:05:22 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/05 01:19:22 by hait-h-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	parse_flag(const char *str, t_bench *bench)
{
	if (!bench)
		return (0);
	if (ft_strcmp(str, "--simple") == 0)
		bench->strategy = STRATEGY_SIMPLE;
	else if (ft_strcmp(str, "--medium") == 0)
		bench->strategy = STRATEGY_MEDIUM;
	else if (ft_strcmp(str, "--complex") == 0)
		bench->strategy = STRATEGY_COMPLEX;
	else if (ft_strcmp(str, "--adaptive") == 0)
		bench->strategy = STRATEGY_ADAPTIVE;
	else if (ft_strcmp(str, "--bench") == 0)
		bench->enabled = 1;
	else
		return (0);
	return (1);
}

static int	process_token(char *token, t_node **a, t_bench *bench)
{
	if (token[0] == '-' && (token[1] == '-' || !ft_isdigit(token[1])))
	{
		if (!parse_flag(token, bench))
			return (0);
	}
	else
	{
		if (!is_valid_number(token))
			return (0);
		stack_add_back(a, node_new(ft_atol(token)));
	}
	return (1);
}

static int	process_arg(char *arg, t_node **a, t_bench *bench)
{
	char	**temp;
	int		j;

	temp = ft_split(arg, ' ');
	if (!temp || !temp[0])
	{
		if (temp)
			free_split(temp);
		return (0);
	}
	j = 0;
	while (temp[j])
	{
		if (!process_token(temp[j], a, bench))
		{
			free_split(temp);
			return (0);
		}
		j++;
	}
	free_split(temp);
	return (1);
}

int	parse_args(int argc, char **argv, t_node **a, t_bench *bench)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!process_arg(argv[i], a, bench))
			return (0);
		i++;
	}
	if (has_duplicates(*a))
		return (0);
	assign_indices(*a);
	return (1);
}
