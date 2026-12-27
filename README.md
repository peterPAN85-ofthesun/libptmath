# Description :

`libpthmath` is a basic math implementation in C for vector and matrix operations. Now, it's just a static library.

# Instruction :

First, you have to clone the repo.

## Compilation :

On Linux and Mac: 
```bash
git clone git@github.com:peterPAN85-ofthesun/libptmath.git #clone the repo
cd libptmath
cmake -S ./ -B build #generate the build method
cmake --build build --config=RELEASE #build the project
```

It's create a `libptmath.a` in an `build` directory with all binaries.
## Usage :

### In your C code :

You can include in your project the header `./inludes/ptmath/ptmath.h` and link the library:

In your C project :
```C
#include "./the/way/to/ptmath/includes/ptmath/ptmath.h"
```

### List of features :

#### Structures :
```C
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
}					  t_vector3;

typedef struct s_matrix			t_matrix;
```

To manipulate a `t_matrix`, you need to use the special functions imperatively.

#### Functions :

```C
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
```


| Functions        | Description                                                                                                                                                                    | Parameters             | Return |
| ---------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ | ---------------------- | ------ |
| `getNorm_vX`     | Return the norm of the vector *a* (${}\sqrt{ x² + y² }{}$)                                                                                                                     | `struct s_vector2 vec` | float  |
| `getNormRoot_vX` | Return the norm of the vector. Most economic than `getNorm_vX` because the is'nt sqrt function in the operation. Usefull to compare the length of two vectors. (${}x² + y²{}$) | `struct s_vector2 vec` | float  |
| `scalar_vX`      | Return the scalar product of two vectors. ${}\vec{u} \cdot \vec{v}{}$                                                                                                          |                        |        |


### Rules of compilation :

Compilation of your project :
```bash
gcc your_project.c -L "./the/way/to/ptmath/build/" -lptmath -o your_executable
```

