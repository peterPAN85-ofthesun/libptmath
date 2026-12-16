#include <ptmath/ptmath.h>
#include <stdlib.h>

struct s_vector2	*normalize_v2(struct s_vector2 vec)
{
	int			norm;
	t_vector2	*result;

	result = malloc(sizeof(t_vector2));
	if (result != NULL)
	{
		norm = getNorm_v2(vec);
		result->x = (float)(vec.x / norm);
		result->y = (float)(vec.y / norm);
		result->w = 1.0f;
	}
	return (result);
}

struct s_vector3	*normalize_v3(struct s_vector3 vec)
{
	int			norm;
	t_vector3	*result;

	result = malloc(sizeof(t_vector3));
	if (result != NULL)
	{
		norm = getNorm_v3(vec);
		result->x = (float)(vec.x / norm);
		result->y = (float)(vec.y / norm);
		result->z = (float)(vec.z / norm);
		result->w = 1.0f;
	}
	return (result);
}
