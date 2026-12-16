#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*multiplier_matrix(t_matrix *matrix, float mult)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	result = new_matrix(matrix->x_size, matrix->y_size);
	x = 0;
	if (result != NULL)
	{
		while (x < matrix->x_size)
		{
			y = 0;
			while (y < matrix->y_size)
			{
				set_matrix(result, x, y, mult * *get_matrix(matrix, x, y));
				y++;
			}
			x++;
		}
	}
	return (result);
}
