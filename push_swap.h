/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 16:13:23 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/19 10:55:03 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

typedef struct s_number
{
	int value;
	int rank;
	struct s_number *next;
}	t_number;

typedef struct s_stack
{
	int size;
	struct s_stack *top;
}	t_stack;


