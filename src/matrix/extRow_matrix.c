#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*extRow_matrix(t_matrix *matrix, unsigned int y)
{
	t_matrix		*result;
	unsigned int	x;
	float			*ptr;

	result = new_matrix(matrix->x_size, 1);
	if (result == NULL)
		return (NULL);
	x = 0;
	while (x < matrix->x_size)
	{
		ptr = get_matrix(matrix, x, y);
		if (ptr == NULL)
		{
			free_matrix(result);
			return (NULL);
		}
		set_matrix(result, x, 0, *ptr);
		x++;
	}
	return (result);
}
