#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

int	insertRow_matrix(t_matrix *matrix, unsigned int y)
{
	t_matrixColumn	*col_target;
	t_matrixColumn	*col_ptr;
	t_matrixRow		*row_target;
	t_matrixRow		*new_row;

	col_target = matrix->values;
	col_ptr = col_target;
	if (y >= matrix->y_size)
	{
		return (addRow_matrix(matrix));
	}
	while (col_target != NULL)
	{
		row_target = col_target->row;
		new_row = malloc(sizeof(t_matrixRow));
		if (new_row == NULL)
		{
			while (col_ptr != col_target)
			{
				row_target = col_ptr->row;
				row_target->index--;
				while (row_target->index > y)
				{
					row_target->index--;
					row_target = row_target->nextRow;
				}
				new_row = row_target->nextRow;
				row_target->nextRow = new_row->nextRow;
				free(new_row);
				col_ptr = col_ptr->nextColumn;
			}
			return (matrix->y_size);
		}
		row_target->index++;
		while (row_target != NULL && row_target->index > y + 1)
		{
			row_target = row_target->nextRow;
			row_target->index++;
		}
		new_row->index = row_target->index - 1;
		new_row->nextRow = row_target->nextRow;
		new_row->value = 0.0f;
		row_target->nextRow = new_row;
		col_target = col_target->nextColumn;
	}
	matrix->y_size = matrix->values->row->index + 1;
	return (matrix->y_size);
}
