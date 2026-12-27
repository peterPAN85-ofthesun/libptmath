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
}					            t_coord3;

typedef struct s_vector2
{
	float	x;
	float	y;
	float	w;
}					            t_vector2;

typedef struct s_vector3
{
	float	x;
	float	y;
	float	z;
	float	w;
}					            t_vector3;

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
struct s_coord2		*toCoordonate_v2(struct s_vector2 vec, struct s_coord2 coord);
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


| Functions         | Description                                                                                                                                                                    | Parameters                                       | Return             |
| ----------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ | ------------------------------------------------ | ------------------ |
| `getNorm_vX`      | Return the norm of the vector (${}\sqrt{ x² + y² }{}$)                                                                                                                         | `struct s_vectorX vec`                           | `float`            |
| `getNormRoot_vX`  | Return the norm of the vector. Most economic than `getNorm_vX` because the is'nt sqrt function in the operation. Usefull to compare the length of two vectors. (${}x² + y²{}$) | `struct s_vectorX vec`                           | `float`            |
| `scalar_vX`       | Return the scalar product of two vectors. ${}\vec{u} \cdot \vec{v}{}$                                                                                                          | `struct s_vectorX u` ; `struct s_vectorX v`      | `float`            |
| `vectorial_vX`    | Return the vectorial product of two vectors. ${}\vec{u} \wedge \vec{v}{}$                                                                                                      | `struct s_vectorX u` ; `struct s_vectorX v`      | `struct s_vectorX` |
| `normalize_vX`    | Return the same vector (we keep the same direction) but with the norm adjested at one.                                                                                         | `struct s_vectorX vec`                           | `struct s_vectorX` |
| `toCoordonate_vX` | Translate a coord with a vector.                                                                                                                                               | `struct s_vectorX vec` ; `struct s_coordX coord` | `struc s_coordX`   |
| `print_coordX`    | Print coord  in standard output                                                                                                                                                | `struc s_coordX coord`                           | `void`             |
| `print_vectorX`   | Print vector in standard output                                                                                                                                                | `struct s_vectorX vec`                           | `void`             |
```C
t_matrix						*new_matrix(unsigned int x_size,
									unsigned int y_size);
void							free_matrix(t_matrix *matrix);
void							print_matrix(t_matrix *matrix);

// Convert
t_matrix						*coord2_toMatrix(t_coord2 coord);
t_matrix						*vector2_toMatrix(t_vector2 vec);
t_matrix						*coord3_toMatrix(t_coord3 coord);
t_matrix						*vector3_toMatrix(t_vector3 vec);
t_coord2						*matrix_toCoord2(t_matrix *matrix,
									unsigned int x_pos);
t_coord3						*matrix_toCoord3(t_matrix *matrix,
									unsigned int x_pos);
t_vector2						*matrix_toVector2(t_matrix *matrix,
									unsigned int x_pos);
t_vector3						*matrix_toVector3(t_matrix *matrix,
									unsigned int x_pos);

// Manual edit
float							*set_matrix(t_matrix *matrix, unsigned int x,
									unsigned int y, float value);
float							*setFromArray_matrix(t_matrix *matrix,
									float *array, unsigned int size);
float							*get_matrix(t_matrix *matrix, unsigned int x,
									unsigned int y);
unsigned int					get_Xsize_matrix(t_matrix *matrix);
unsigned int					get_Ysize_matrix(t_matrix *matrix);

int								addColumn_matrix(t_matrix *matrix);
int								insertColumn_matrix(t_matrix *matrix,
									unsigned int x);
void							chColumn_matrix(t_matrix *matrix,
									unsigned int xa, unsigned int xb);
t_matrix						*extColumn_matrix(t_matrix *matrix,
									unsigned int row);
int								rmColumn_matrix(t_matrix *matrix,
									unsigned int x);
int								addRow_matrix(t_matrix *matrix);
int								insertRow_matrix(t_matrix *matrix,
									unsigned int y);
void							chRow_matrix(t_matrix *matrix, unsigned int ya,
									unsigned int yb);
t_matrix						*extRow_matrix(t_matrix *matrix,
									unsigned int y);
int								rmRow_matrix(t_matrix *matrix, unsigned int y);

void							init_matrix(t_matrix *matrix);
void							reset_matrix(t_matrix *matrix);
void							copy_matrix(t_matrix *dest, t_matrix *src,
									unsigned int x_offset,
									unsigned int y_offset);
t_matrix						*dup_matrix(t_matrix *matrix);
/*
void	*actions_inMatrix(t_matrix matrix,
int (*condition)(unsigned int, unsigned int),
void							*(*action)(int*));
 */

// Matrix opérations
t_matrix						*sum_matrix(t_matrix *a, t_matrix *b);
t_matrix						*directSum_matrix(t_matrix *a, t_matrix *b);
t_matrix						*multiplier_matrix(t_matrix *matrix,
									float mult);
t_matrix						*multiply_matrix(t_matrix *a, t_matrix *b);
float							det_matrix(t_matrix *matrix);
t_matrix						*transpose_matrix(t_matrix *matrix);
t_matrix						*inverse_matrix(t_matrix *matrix);

int								check_matrixIndex(t_matrix *matrix);
```


| Functions                    | Description                                                                                                                     |
| ---------------------------- | ------------------------------------------------------------------------------------------------------------------------------- |
| `new_matrix`                 | create a new matrix                                                                                                             |
| `free_matrix`                | free a matrix                                                                                                                   |
| `print_matrix`               | display a matrix in the standard output                                                                                         |
| `coordX_toMatrix`            | create a 1 x X matrix from coord                                                                                                |
| `vectorX_toMatrix`           | create a 1 x X matrix from vector                                                                                               |
| `set_matrix`                 | set the value of a specific coord. Return the adress of this value                                                              |
| `setFromArray_matrix`        | set the values of the matrix from an array. All of first values are set. Be ensure that the array is'nt bigger than the matrix. |
| `get_matrix`                 | return the adress of a specific coord                                                                                           |
| `get_Xsize_matrix`           | Return the size in X                                                                                                            |
| `get_Ysize_matrix`           | Return the size in Y                                                                                                            |
| `add<Column\|Row>_matrix`    | Add a Column or Row at the matrix. Retrun the size at X or Y.                                                                   |
| `insert<Column\|Row>_matrix` | Insert a Column or Row in the matrix. Retrun the size at X or Y.                                                                |
| `ch<Column\|Row>_matrix`     | Swap two Colomn or Row of matrix.                                                                                               |
| `ext<Column\|Row>_matrix`    | Extract a Colomn and Row and return it as a new matrix.                                                                         |
| `rm<Column\|Row>_matrix`     | Remove a Column or Row from the matrix. Return the size at X or Y.                                                              |
| `init_matrix`                | Initialize the matrix in unit matrix                                                                                            |
| `reset_matrix`               | Reset to 0 all values from matrix                                                                                               |
| `copy_matrix`                | Copy a source matrix in a dest matrix at the coordonates (x_offset ; y_offset).                                                 |
| `dup_matrix`                 | Duplicate a matrix                                                                                                              |
| `sum_matrix`                 | Do the sum of matrix A and B.                                                                                                   |
| `directSum_matrix`           | Create a (xA + xB) x (yA + yB) Matrix, and copy both of them inside the new matrix                                              |
| `multiplier_matrix`          | Multiply the matrix by a `float` value                                                                                          |
| `multiply_matrix`            | Multiply two matrix together                                                                                                    |
| `det_matrix`                 | Return matrix determinant                                                                                                       |
| `transpose_matrix`           | Return transposed matrix                                                                                                        |
| `inverse_matrix`             | Return inversed matrix                                                                                                          |

### Rules of compilation :

Compilation of your project :
```bash
gcc your_project.c -L "./the/way/to/ptmath/build/" -lptmath -o your_executable
```


# Ressources

**Matrix definition :** (https://en.wikipedia.org/wiki/Matrix_(mathematics))
**Vector definition :** (https://en.wikipedia.org/wiki/Vector_(mathematics_and_physics))
