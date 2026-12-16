#include "../internal.h"
#include <ptmath/ptmath.h>
#include <unistd.h>

t_matrix	*multiply_matrix(t_matrix *a, t_matrix *b)
{
	t_matrix		*result;
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;
	float			tmp;

	i = 0;
	result = NULL;
	if (a->x_size == b->y_size)
	{
		result = new_matrix(b->x_size, a->y_size);
		while (i < a->x_size && result != NULL)
		{
			j = 0;
			while (j < b->y_size)
			{
				tmp = 0.0f;
				k = 0;
				while (k < a->x_size)
				{
					tmp += *get_matrix(a, k, j) * *get_matrix(b, i, k);
					k++;
				}
				set_matrix(result, i, j, tmp);
				j++;
			}
			i++;
		}
	}
	return (result);
}
