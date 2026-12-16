#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*dup_matrix(t_matrix *matrix)
{
	t_matrix	*result;

	result = new_matrix(matrix->x_size, matrix->y_size);
	if (result != NULL)
	{
		copy_matrix(result, matrix, 0, 0);
	}
	return (result);
}
