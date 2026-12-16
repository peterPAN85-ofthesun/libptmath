#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

int	insertColumn_matrix(t_matrix *matrix, unsigned int x)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*new_row;
	t_matrixColumn	*new_col;
	unsigned int	y;

	y = 0;
	if (x >= matrix->x_size)
	{
		return (addColumn_matrix(matrix));
	}
	new_col = malloc(sizeof(t_matrixColumn));
	if (new_col != NULL)
	{
		col_target = matrix->values;
		col_target->index++;
		while (col_target->nextColumn != NULL && col_target->index > x + 1)
		{
			col_target = col_target->nextColumn;
			col_target->index++;
		}
		matrix->x_size++;
		new_col->index = col_target->index - 1;
		new_col->nextColumn = col_target->nextColumn;
		new_col->row = NULL;
		col_target->nextColumn = new_col;
		while (y < matrix->y_size)
		{
			new_row = malloc(sizeof(t_matrixRow));
			if (new_row == NULL)
			{
				rmColumn_matrix(matrix, x);
				break ;
			}
			new_row->index = y;
			new_row->nextRow = new_col->row;
			new_col->row = new_row;
			new_row->value = 0.0f;
			y++;
		}
	}
	return (matrix->x_size);
}
