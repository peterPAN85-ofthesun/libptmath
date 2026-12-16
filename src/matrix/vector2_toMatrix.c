#include <ptmath/ptmath.h>
#include <stdlib.h>

t_matrix	*vector2_toMatrix(t_vector2 vec)
{
	t_matrix	*result;

	result = new_matrix(1, 3);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, vec.x);
		set_matrix(result, 0, 1, vec.y);
		set_matrix(result, 0, 2, vec.w);
	}
	return (result);
}
