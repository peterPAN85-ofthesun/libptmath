#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

int	rmRow_matrix(t_matrix *matrix, unsigned int y)
{
	t_matrixRow		*row_target;
	t_matrixColumn	*col_target;
	t_matrixRow		*row_ptr;

	col_target = matrix->values;
	while (col_target != NULL)
	{
		row_target = col_target->row;
		while (row_target != NULL && row_target->index > y + 1)
		{
			row_target->index--;
			row_target = row_target->nextRow;
		}
		if (y >= matrix->y_size - 1)
		{
			col_target->row = row_target->nextRow;
			free(row_target);
		}
		else if (row_target != NULL && row_target->index == y + 1)
		{
			row_target->index--;
			row_ptr = row_target->nextRow;
			row_target->nextRow = row_ptr->nextRow;
			free(row_ptr);
		}
		col_target = col_target->nextColumn;
	}
	matrix->y_size = matrix->values->row->index + 1;
	return (matrix->y_size);
}
