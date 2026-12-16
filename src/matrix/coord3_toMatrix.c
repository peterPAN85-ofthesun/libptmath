#include <ptmath/ptmath.h>
#include <stdlib.h>

t_matrix	*coord3_toMatrix(t_coord3 coord)
{
	t_matrix	*result;

	result = new_matrix(1, 3);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, coord.x);
		set_matrix(result, 0, 1, coord.y);
		set_matrix(result, 0, 2, coord.z);
	}
	return (result);
}
