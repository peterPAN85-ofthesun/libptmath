#ifndef MATRIX_H
# define MATRIX_H
# include <ptmath/vector.h>

typedef struct s_matrix			t_matrix;
/*
typedef struct s_matrixColumn	t_matrixColumn;
typedef struct s_matrixRow		t_matrixRow;
 */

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
unsigned int y, int value);
float							*get_matrix(t_matrix *matrix, unsigned int x,
unsigned int y);
unsigned int					get_Xsize_matrix(t_matrix *matrix);
unsigned int					get_Ysize_matrix(t_matrix *matrix);

int								addColumn_matrix(t_matrix *matrix);
int								insertColumn_matrix(t_matrix *matrix,
unsigned int x);
int								rmColumn_matrix(t_matrix *matrix,
unsigned int x);
int								addRow_matrix(t_matrix *matrix);
int								insertRow_matrix(t_matrix *matrix,
unsigned int y);
int								rmRow_matrix(t_matrix *matrix, unsigned int y);
void							init_matrix(t_matrix *matrix);
void							copy_matrix(t_matrix *a, t_matrix *b);
/*
void	*actions_inMatrix(t_matrix matrix,
int (*condition)(unsigned int, unsigned int),
void							*(*action)(int*));
 */

// Matrix opérations
t_matrix						*add_matrix(t_matrix *a, t_matrix *b);
t_matrix						*multiply_matrix(t_matrix *a, t_matrix *b);

#endif
