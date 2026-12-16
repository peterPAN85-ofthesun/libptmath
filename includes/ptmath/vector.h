#ifndef VECTOR_H
# define VECTOR_H

// stucts
typedef struct s_coord2
{
	float	x;
	float	y;
}					t_coord2;

typedef struct s_coord3
{
	float	x;
	float	y;
	float	z;
}					t_coord3;

typedef struct s_vector2
{
	float	x;
	float	y;
	float	w;
}					t_vector2;

typedef struct s_vector3
{
	float	x;
	float	y;
	float	z;
	float	w;
}					t_vector3;

// Vector2 operations
float				getNorm_v2(struct s_vector2 vec);
float				getNormRoot_v2(struct s_vector2 vec);
float				scalar_v2(struct s_vector2 vec1, struct s_vector2 vec2);
struct s_vector2	*vectorial_v2(struct s_vector2 vec1, struct s_vector2 vec2);
struct s_vector2	*normalize_v2(struct s_vector2 vec);
struct s_coord2		*toCoordonate_v2(struct s_vector2 vec,
						struct s_coord2 coord);
void				print_coord2(t_coord2 coord);
void				print_vector2(t_vector2 vec);

// Vector3 operations
float				getNorm_v3(struct s_vector3 vec);
float				getNormRoot_v3(struct s_vector3 vec);
float				scalar_v3(struct s_vector3 vec1, struct s_vector3 vec2);
struct s_vector3	*vectorial_v3(struct s_vector3 vec1, struct s_vector3 vec2);
struct s_vector3	*normalize_v3(struct s_vector3 vec);
struct s_coord3		*toCoordonate_v3(struct s_vector3 vec,
						struct s_coord3 coord);
void				print_coord3(t_coord3 coord);
void				print_vector3(t_vector3 vec);

#endif
