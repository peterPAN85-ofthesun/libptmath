#include <ptmath/ptmath.h>
#include <stdlib.h>

t_matrix	*vector3_toMatrix(t_vector3 vec)
{
	t_matrix	*result;

	result = new_matrix(1, 4);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, vec.x);
		set_matrix(result, 0, 1, vec.y);
		set_matrix(result, 0, 2, vec.z);
		set_matrix(result, 0, 3, vec.w);
	}
	return (result);
}
