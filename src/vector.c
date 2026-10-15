#include <math.h>
#include <ptmath/ptmath.h>
#include <stdio.h>
#include <stdlib.h>

// Vector2

float	getNorm_v2(struct s_vector2 vec)
{
	return ((float)(sqrt(pow((double)vec.x, 2.0) + pow((double)vec.y, 2.0))
	/ vec.w));
}

float	getNormRoot_v2(struct s_vector2 vec)
{
	return ((float)((pow((double)vec.x, 2.0) + pow((double)vec.y, 2.0))
	/ vec.w));
}

float	scalar_v2(struct s_vector2 vec1, struct s_vector2 vec2)
{
	return (vec1.x * vec2.x + vec1.y * vec2.y);
}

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

void	print_coord2(t_coord2 coord)
{
	printf("COORD2 - (x: %f, y: %f)\n", coord.x, coord.y);
}

void	print_vector2(t_vector2 vec)
{
	printf("VECTOR2 - (x: %f, y: %f, w: %f)\n", vec.x, vec.y, vec.w);
}

// Vector3

float	getNorm_v3(struct s_vector3 vec)
{
	return ((float)(sqrt(pow((double)vec.x, 2.0) + pow((double)vec.y, 2.0)
	+ pow((double)vec.z, 2.0)) / vec.w));
}

float	getNormRoot_v3(struct s_vector3 vec)
{
	return ((float)((pow((double)vec.x, 2.0) + pow((double)vec.y, 2.0)
	+ pow((double)vec.z, 2.0)) / vec.w));
}

float	scalar_v3(struct s_vector3 vec1, struct s_vector3 vec2)
{
	return (vec1.x * vec2.x + vec1.y * vec2.y + vec1.z * vec2.z);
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

void	print_coord3(t_coord3 coord)
{
	printf("COORD3 - (x: %f, y: %f, z: %f)\n", coord.x, coord.y, coord.z);
}

void	print_vector3(t_vector3 vec)
{
	printf("VECTOR3 - (x: %f, y: %f, z: %f, w: %f)\n", vec.x, vec.y, vec.z,
	vec.w);
}
