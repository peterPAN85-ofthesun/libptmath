#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

void	chRow_matrix(t_matrix *matrix, unsigned int ya, unsigned int yb)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target_a;
	t_matrixRow		*row_target_b;
	float			tmp;

	col_target = matrix->values;
	while (col_target != NULL)
	{
		row_target_a = col_target->row;
		while (row_target_a->index > ya)
		{
			row_target_a = row_target_a->nextRow;
		}
		row_target_b = col_target->row;
		while (row_target_b->index > yb)
		{
			row_target_b = row_target_b->nextRow;
		}
		if (row_target_a != NULL && row_target_b != NULL
			&& row_target_a != row_target_b)
		{
			tmp = row_target_a->value;
			row_target_a->value = row_target_b->value;
			row_target_b->value = tmp;
		}
		col_target = col_target->nextColumn;
	}
}
