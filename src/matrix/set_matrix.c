#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

float	*set_matrix(t_matrix *matrix, unsigned int x, unsigned int y,
		float value)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	col_target = matrix->values;
	row_target = NULL;
	if (col_target != NULL)
	{
		while (col_target->index > x)
		{
			col_target = col_target->nextColumn;
		}
		row_target = col_target->row;
		while (row_target != NULL && row_target->index > y)
		{
			row_target = row_target->nextRow;
		}
	}
	if (row_target != NULL && col_target != NULL && row_target->index == y
		&& col_target->index == x)
	{
		row_target->value = value;
		return (&(row_target->value));
	}
	return (NULL);
}
