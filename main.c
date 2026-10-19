/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 13:10:33 by dlababne          #+#    #+#             */
/*   Updated: 2026/10/19 13:39:04 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


int main (int argc , char **argv)
{
	int i;
	i = 1;
	int j;
	j = 0;
	t_stack stack_a;
        t_stack stack_b;

	stack_a.top = NULL;
	stack_a.size = 0;
	stack_b.top = NULL;
	stack_b.size =0;

	while(i < argc)
	{
		char **res;
		res = ft_split(argv[j], ' ');
		atoi(res);

	i++;
	j++;
	}

}
