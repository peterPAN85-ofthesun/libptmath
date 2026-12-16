#include <ptmath/ptmath.h>

float	scalar_v2(struct s_vector2 vec1, struct s_vector2 vec2)
{
	return (vec1.x * vec2.x + vec1.y * vec2.y);
}

float	scalar_v3(struct s_vector3 vec1, struct s_vector3 vec2)
{
	return (vec1.x * vec2.x + vec1.y * vec2.y + vec1.z * vec2.z);
}
