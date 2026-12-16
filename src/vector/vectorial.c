#include <ptmath/ptmath.h>
#include <stdlib.h>

struct s_vector2	*vectorial_v2(struct s_vector2 vec1, struct s_vector2 vec2)
{
	t_vector2	*result;

	result = malloc(sizeof(t_vector2));
	if (result != NULL)
	{
		result->x = vec1.y * vec2.x - vec1.x * vec2.y;
		result->y = vec1.x * vec2.y - vec1.y * vec2.x;
		result->w = 1.0f;
	}
	return (result);
}

struct s_vector3	*vectorial_v3(struct s_vector3 vec1, struct s_vector3 vec2)
{
	t_vector3	*result;

	result = malloc(sizeof(t_vector3));
	if (result != NULL)
	{
		result->x = (float)(vec1.z * vec2.x - vec1.x * vec2.z);
		result->y = (float)(vec1.x * vec2.y - vec1.y * vec2.x);
		result->z = (float)(vec1.y * vec2.z - vec1.z * vec2.y);
		result->w = 1.0f;
	}
	return (result);
}
