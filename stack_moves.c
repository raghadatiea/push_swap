/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_moves.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratieh <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:59:36 by ratieh            #+#    #+#             */
/*   Updated: 2026/12/22 11:59:37 by ratieh           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap_top(t_stack **s)
{
	t_stack	*first;

	if (!*s || !(*s)->next)
		return (0);
	first = *s;
	*s = first->next;
	first->next = (*s)->next;
	(*s)->next = first;
	return (1);
}

int	push_top(t_stack **from, t_stack **to)
{
	t_stack	*node;

	if (!*from)
		return (0);
	node = *from;
	*from = node->next;
	node->next = *to;
	*to = node;
	return (1);
}

int	rotate_top(t_stack **s)
{
	t_stack	*first;
	t_stack	*last;

	if (!*s || !(*s)->next)
		return (0);
	first = *s;
	last = first;
	while (last->next)
		last = last->next;
	*s = first->next;
	last->next = first;
	first->next = NULL;
	return (1);
}

int	rev_rotate_top(t_stack **s)
{
	t_stack	*prev;
	t_stack	*last;

	if (!*s || !(*s)->next)
		return (0);
	prev = *s;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = *s;
	*s = last;
	return (1);
}
