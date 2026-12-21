#include "../internal.h"
#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>
#include <stdio.h>
#include <unistd.h>

static void	unit_pass(t_matrix *origin, t_matrix *result, unsigned int pivot)
{
	float			lambda;
	unsigned int	col;

	col = 0;
	lambda = *get_matrix(origin, pivot, pivot);
	while (col < origin->y_size)
	{
		set_matrix(origin, col, pivot, *get_matrix(origin, col, pivot)
			/ lambda);
		set_matrix(result, col, pivot, *get_matrix(result, col, pivot)
			/ lambda);
		col++;
	}
}

static t_matrix	*first_pass(t_matrix *origin, t_matrix *result)
{
	unsigned int	pivot;
	unsigned int	col;
	unsigned int	row;
	float			lambda;

	pivot = 0;
	while (pivot < origin->x_size - 1)
	{
		if (!*get_matrix(origin, pivot, pivot))
			return (NULL);
		unit_pass(origin, result, pivot);
		row = pivot + 1;
		while (row < origin->y_size)
		{
			col = 0;
			lambda = *get_matrix(origin, pivot, row) / *get_matrix(origin,
					pivot, pivot);
			while (col < origin->x_size)
			{
				set_matrix(origin, col, row, *get_matrix(origin, col, row)
					- lambda * *get_matrix(origin, col, pivot));
				set_matrix(result, col, row, *get_matrix(result, col, row)
					- lambda * *get_matrix(result, col, pivot));
				col++;
			}
			row++;
		}
		pivot++;
	}
	return (result);
}

static t_matrix	*sec_pass(t_matrix *origin, t_matrix *result)
{
	unsigned int	pivot;
	unsigned int	col;
	unsigned int	row;
	float			lambda;

	pivot = origin->x_size;
	while (pivot > 0)
	{
		if (!*get_matrix(origin, pivot, pivot))
			return (NULL);
		unit_pass(origin, result, pivot - 1);
		row = pivot - 1;
		while (row > 0)
		{
			col = 0;
			lambda = *get_matrix(origin, pivot - 1, row - 1)
				/ *get_matrix(origin, pivot - 1, pivot - 1);
			while (col < origin->x_size)
			{
				set_matrix(origin, col, row - 1, *get_matrix(origin, col, row
						- 1) - lambda * *get_matrix(origin, col, pivot - 1));
				set_matrix(result, col, row - 1, *get_matrix(result, col, row
						- 1) - lambda * *get_matrix(result, col, pivot - 1));
				col++;
			}
			row--;
		}
		pivot--;
	}
	return (result);
}

t_matrix	*inverse_matrix(t_matrix *matrix)
{
	t_matrix	*result;
	t_matrix	*origin;

	result = new_matrix(matrix->x_size, matrix->y_size);
	origin = dup_matrix(matrix);
	if (result != NULL && origin != NULL)
	{
		if (!first_pass(origin, result))
		{
			free_matrix(result);
			result = NULL;
		}
		else if (!sec_pass(origin, result))
		{
			free_matrix(result);
			result = NULL;
		}
	}
	else
	{
		free_matrix(result);
		result = NULL;
	}
	free_matrix(origin);
	return (result);
}
