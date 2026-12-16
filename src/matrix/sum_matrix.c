#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*sum_matrix(t_matrix *a, t_matrix *b)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	x = 0;
	result = NULL;
	if (a->x_size == b->x_size && a->y_size == b->y_size)
	{
		result = new_matrix(a->x_size, a->y_size);
	}
	while (result != NULL && x < a->x_size)
	{
		y = 0;
		while (y < a->y_size)
		{
			set_matrix(result, x, y, *get_matrix(a, x, y) + *get_matrix(b, x,
					y));
			y++;
		}
		x++;
	}
	return (result);
}
