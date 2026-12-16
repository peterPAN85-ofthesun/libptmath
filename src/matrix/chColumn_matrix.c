#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

void	chColumn_matrix(t_matrix *matrix, unsigned int xa, unsigned int xb)
{
	t_matrixColumn	*col_target_a;
	t_matrixColumn	*col_target_b;
	t_matrixRow		*tmp;

	col_target_a = matrix->values;
	while (col_target_a->index > xa)
	{
		col_target_a = col_target_a->nextColumn;
	}
	col_target_b = matrix->values;
	while (col_target_b->index > xb)
	{
		col_target_b = col_target_b->nextColumn;
	}
	if (col_target_a != NULL && col_target_b != NULL
		&& col_target_a != col_target_b)
	{
		tmp = col_target_a->row;
		col_target_a->row = col_target_b->row;
		col_target_b->row = tmp;
	}
}
