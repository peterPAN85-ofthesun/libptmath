#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

void	init_matrix(t_matrix *matrix)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	if (matrix == NULL)
	{
		return ;
	}
	col_target = matrix->values;
	row_target = NULL;
	while (col_target != NULL && matrix)
	{
		row_target = col_target->row;
		while (row_target != NULL)
		{
			if (row_target->index == col_target->index)
			{
				row_target->value = 1.0f;
			}
			else
			{
				row_target->value = 0.0f;
			}
			row_target = row_target->nextRow;
		}
		col_target = col_target->nextColumn;
	}
}
