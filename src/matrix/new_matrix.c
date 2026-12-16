#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

t_matrix	*new_matrix(unsigned int x_size, unsigned int y_size)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	x = 0;
	y = 0;
	result = malloc(sizeof(t_matrix));
	if (result != NULL)
	{
		result->x_size = 0;
		result->y_size = 0;
		result->values = NULL;
		while (x < x_size)
		{
			if (result->x_size == addColumn_matrix(result))
			{
				free_matrix(result);
				return (NULL);
			}
			x++;
			result->x_size = x;
		}
		while (y < y_size)
		{
			if (result->y_size == addRow_matrix(result))
			{
				free_matrix(result);
				return (NULL);
			}
			y++;
			result->y_size = y;
		}
		init_matrix(result);
	}
	return (result);
}
