/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamiandr <mamiandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 09:10:35 by mamiandr          #+#    #+#             */
/*   Updated: 2026/11/27 18:38:01 by mamiandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include "main.h"

static int	initialize_workspace(t_Params *params, t_workSpace *workspace)
{
	workspace->params = *params;
	workspace->coders = malloc(sizeof(t_Coder) * params->number_of_coders);
	if (workspace->coders == NULL)
	{
		printf("[ERROR] Memory allocation failed for coders\n");
		return (1);
	}
	workspace->dongles = malloc(sizeof(t_Dongle) * params->number_of_coders);
	if (workspace->dongles == NULL)
	{
		printf("[ERROR] Memory allocation failed for dongles\n");
		free(workspace->coders);
		workspace->coders = NULL;
		return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_Params	params;
	int			err;
	t_workSpace	workspace;

	if (argc != 9)
	{
		printf("[ERROR] Number of parameters\n");
		return (1);
	}
	err = check_args(argv, &params);
	if (err == 1)
		return (1);
	printf("hello world %s\n", params.scheduler);
	if (initialize_workspace(&params, &workspace) != 0)
		return (1);

	free(workspace.coders);
	free(workspace.dongles);
	return (0);
}
