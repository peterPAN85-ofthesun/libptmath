#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

void	free_matrix(t_matrix *matrix)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	if (matrix == NULL)
	{
		return ;
	}
	col_target = matrix->values;
	while (col_target != NULL)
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
		col_target = matrix->values;
	}
	free(matrix);
}
