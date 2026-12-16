#include <ptmath/ptmath.h>
#include <stdlib.h>

struct s_coord2	*toCoordonate_v2(struct s_vector2 vec, struct s_coord2 coord)
{
	t_coord2	*result;

	result = malloc(sizeof(t_coord2));
	if (result != NULL)
	{
		result->x = vec.x / vec.w + coord.x;
		result->y = vec.y / vec.w + coord.y;
	}
	return (result);
}

struct s_coord3	*toCoordonate_v3(struct s_vector3 vec, struct s_coord3 coord)
{
	t_coord3	*result;

	result = malloc(sizeof(t_coord3));
	if (result != NULL)
	{
		result->x = vec.x / vec.w + coord.x;
		result->y = vec.y / vec.w + coord.y;
		result->z = vec.z / vec.w + coord.z;
	}
	return (result);
}
