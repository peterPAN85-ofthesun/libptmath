#include <ptmath/ptmath.h>
#include <stdlib.h>

t_matrix	*coord2_toMatrix(t_coord2 coord)
{
	t_matrix	*result;

	result = new_matrix(1, 2);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, coord.x);
		set_matrix(result, 0, 1, coord.y);
	}
	return (result);
}
