#include <math.h>
#include <ptmath/ptmath.h>

float	getNormRoot_v2(struct s_vector2 vec)
{
	return ((float)((pow((double)vec.x, 2.0) + pow((double)vec.y, 2.0))
			/ vec.w));
}

float	getNormRoot_v3(struct s_vector3 vec)
{
	return ((float)((pow((double)vec.x, 2.0) + pow((double)vec.y, 2.0)
				+ pow((double)vec.z, 2.0)) / vec.w));
}
