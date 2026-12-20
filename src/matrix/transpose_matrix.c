#include "../internal.h"
#include <ptmath/ptmath.h>

t_matrix	*transpose_matrix(t_matrix *matrix)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	result = new_matrix(matrix->y_size, matrix->x_size);
	y = 0;
	while (result && y < matrix->y_size)
	{
		x = 0;
		while (x < matrix->x_size)
		{
			set_matrix(result, y, x, *get_matrix(matrix, x, y));
			x++;
		}
		y++;
	}
	return (result);
}
