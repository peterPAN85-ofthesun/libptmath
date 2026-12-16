#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*triangleGauss_matrix(t_matrix *matrix)
{
	t_matrix		*result;
	float			*ptr;
	unsigned int	i;
	unsigned int	k;

	i = 0;
	k = 0;
	if (matrix->x_size != matrix->y_size)
	{
		return (NULL);
	}
	result = dup_matrix(matrix);
	ptr = get_matrix(result, 0, 0);
	while (*ptr == 0.0f && i < result->y_size)
	{
		i++;
		chColumn_matrix(result, 0, i);
	}
	i = 0;
	return (result);
}
