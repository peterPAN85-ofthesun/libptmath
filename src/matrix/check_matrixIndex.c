#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

int	check_matrixIndex(t_matrix *matrix)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	col_target = matrix->values;
	while (col_target->nextColumn != NULL)
	{
		if (col_target->index != col_target->nextColumn->index + 1)
		{
			return (0);
		}
		row_target = col_target->row;
		while (row_target->nextRow != NULL)
		{
			if (row_target->index != row_target->nextRow->index + 1)
			{
				return (0);
			}
			row_target = row_target->nextRow;
		}
		col_target = col_target->nextColumn;
	}
	return (1);
}
