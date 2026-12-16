#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

int	addRow_matrix(t_matrix *matrix)
{
	t_matrixRow		*new_row;
	t_matrixColumn	*col_target;
	t_matrixColumn	*col_ptr;
	unsigned int	x;

	col_target = matrix->values;
	while (col_target != NULL)
	{
		new_row = malloc(sizeof(t_matrixRow));
		if (new_row == NULL)
		{
			col_ptr = matrix->values;
			while (col_ptr != col_target)
			{
				new_row = col_ptr->row;
				col_ptr->row = new_row->nextRow;
				free(new_row);
				col_ptr = col_ptr->nextColumn;
			}
			return (matrix->y_size);
		}
		new_row->value = 0.0f;
		if (col_target->row == NULL)
		{
			new_row->nextRow = NULL;
			new_row->index = 0;
			col_target->row = new_row;
		}
		else
		{
			new_row->nextRow = col_target->row;
			new_row->index = new_row->nextRow->index + 1;
			col_target->row = new_row;
		}
		col_target = col_target->nextColumn;
	}
	matrix->y_size = matrix->values->row->index + 1;
	return (matrix->y_size);
}
