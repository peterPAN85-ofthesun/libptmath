#include <ptmath/ptmath.h>
#include <stdio.h>

void	print_vector2(t_vector2 vec)
{
	printf("VECTOR2 - (x: %f, y: %f, w: %f)\n", vec.x, vec.y, vec.w);
}

void	print_vector3(t_vector3 vec)
{
	printf("VECTOR3 - (x: %f, y: %f, z: %f, w: %f)\n", vec.x, vec.y, vec.z,
		vec.w);
}
