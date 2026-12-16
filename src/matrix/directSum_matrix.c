#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*directSum_matrix(t_matrix *a, t_matrix *b)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;
	unsigned int	x_size;
	unsigned int	y_size;

	x_size = a->x_size + b->x_size;
	y_size = a->y_size + b->y_size;
	x = 0;
	result = new_matrix(x_size, y_size);
	if (result != NULL)
	{
		reset_matrix(result);
		copy_matrix(result, a, 0, 0);
		copy_matrix(result, b, a->x_size, a->y_size);
	}
	return (result);
}
