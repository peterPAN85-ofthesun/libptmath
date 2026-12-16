#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

t_vector3	*matrix_toVector3(t_matrix *matrix, unsigned int x_pos)
{
	t_vector3		*result;
	unsigned int	y;

	y = 0;
	result = malloc(sizeof(t_vector3));
	if (result != NULL)
	{
		result->x = 0.0f;
		result->y = 0.0f;
		result->z = 0.0f;
		result->w = 1.0f;
	}
	while (y < 3 && y < matrix->y_size && x_pos < matrix->x_size)
	{
		*(&result->x + y) = *get_matrix(matrix, x_pos, y);
		y++;
	}
	return (result);
}
