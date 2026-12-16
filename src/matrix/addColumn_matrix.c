#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

int	addColumn_matrix(t_matrix *matrix)
{
	t_matrixColumn	*new_col;
	t_matrixRow		*new_row;
	unsigned int	y;

	y = 0;
	new_col = malloc(sizeof(t_matrixColumn));
	if (new_col != NULL)
	{
		if (matrix->values == NULL)
		{
			new_col->index = 0;
			new_col->nextColumn = NULL;
			new_col->row = NULL;
			matrix->values = new_col;
		}
		else
		{
			new_col->nextColumn = matrix->values;
			new_col->index = matrix->values->index + 1;
			new_col->row = NULL;
			matrix->values = new_col;
		}
		while (y < matrix->y_size)
		{
			new_row = malloc(sizeof(t_matrixRow));
			if (new_row == NULL)
			{
				while (new_col->row != NULL)
				{
					new_row = new_col->row->nextRow;
					free(new_col->row);
					new_col->row = new_row;
				}
				matrix->values = matrix->values->nextColumn;
				free(new_col);
				break ;
			}
			new_row->value = 0.0f;
			if (new_col->row == NULL)
			{
				new_col->row = new_row;
				new_row->index = 0;
				new_row->nextRow = NULL;
			}
			else
			{
				new_row->nextRow = new_col->row;
				new_col->row = new_row;
				new_row->index = new_row->nextRow->index + 1;
			}
			y++;
		}
		matrix->x_size = matrix->values->index + 1;
	}
	return (matrix->x_size);
}
