#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*extColumn_matrix(t_matrix *matrix, unsigned int x)
{
	t_matrix		*result;
	unsigned int	y;
	float			*ptr;

	result = new_matrix(1, matrix->y_size);
	if (result == NULL)
		return (NULL);
	y = 0;
	while (y < matrix->y_size)
	{
		ptr = get_matrix(matrix, x, y);
		if (ptr == NULL)
		{
			free_matrix(result);
			return (NULL);
		}
		set_matrix(result, 0, y, *ptr);
		y++;
	}
	return (result);
}
