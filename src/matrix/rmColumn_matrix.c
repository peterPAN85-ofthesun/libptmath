#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

int	rmColumn_matrix(t_matrix *matrix, unsigned int x)
{
	t_matrixRow		*row_target;
	t_matrixColumn	*col_target;
	t_matrixColumn	*col_ptr;

	col_target = matrix->values;
	while (col_target != NULL && col_target->index > x + 1)
	{
		col_target->index--;
		col_target = col_target->nextColumn;
	}
	if (x >= matrix->x_size - 1)
	{
		row_target = col_target->row;
		while (row_target != NULL)
		{
			col_target->row = row_target->nextRow;
			free(row_target);
			row_target = col_target->row;
		}
		matrix->values = col_target->nextColumn;
		free(col_target);
	}
	else if (col_target != NULL && col_target->index == x + 1)
	{
		col_target->index--;
		col_ptr = col_target->nextColumn;
		row_target = col_ptr->row;
		while (row_target != NULL)
		{
			col_ptr->row = row_target->nextRow;
			free(row_target);
			row_target = col_ptr->row;
		}
		col_target->nextColumn = col_ptr->nextColumn;
		free(col_ptr);
	}
	matrix->x_size = matrix->values->index + 1;
	return (matrix->x_size);
}
