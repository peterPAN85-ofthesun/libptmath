#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

float	*setFromArray_matrix(t_matrix *matrix, float *array, unsigned int size)
{
	unsigned int	i;
	unsigned int	x;
	unsigned int	y;
	float			*result;

	i = 0;
	y = 0;
	result = NULL;
	while (y < matrix->y_size && i < size)
	{
		x = 0;
		while (x < matrix->x_size && i < size)
		{
			result = set_matrix(matrix, x, y, array[i]);
			i++;
			x++;
			if (result == NULL)
				break ;
		}
		if (result == NULL)
			break ;
		y++;
	}
	return (result);
}
