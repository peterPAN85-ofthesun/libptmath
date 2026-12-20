#include "../internal.h"
#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>

static float	det_gauss(t_matrix *matrix)
{
	t_matrix		*dup;
	unsigned int	pivot;
	unsigned int	col;
	unsigned int	row;
	float			lambda;

	dup = dup_matrix(matrix);
	if (!dup || matrix->x_size != matrix->y_size)
		return (0.0f);
	pivot = 0;
	while (pivot < dup->x_size - 1)
	{
		row = pivot;
		if (!*get_matrix(dup, pivot, pivot))
		{
			while (row < dup->x_size && !*get_matrix(dup, pivot, row))
				row++;
			if (row == dup->x_size)
			{
				free_matrix(dup);
				return (0.0f);
			}
			chRow_matrix(dup, pivot, row);
		}
		row = pivot + 1;
		while (row < dup->y_size)
		{
			col = pivot;
			lambda = *get_matrix(dup, pivot, row) / *get_matrix(dup, pivot,
					pivot);
			while (col < dup->x_size)
			{
				set_matrix(dup, col, row, *get_matrix(dup, col, row) - lambda
					* *get_matrix(dup, col, pivot));
				col++;
			}
			row++;
		}
		pivot++;
	}
	print_matrix(dup);
	lambda = 1.0f;
	pivot = 0;
	while (pivot < dup->x_size)
	{
		lambda *= *get_matrix(dup, pivot, pivot);
		pivot++;
	}
	free_matrix(dup);
	return (lambda);
}

float	det_matrix(t_matrix *matrix)
{
	return (det_gauss(matrix));
}
