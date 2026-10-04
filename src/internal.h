#ifndef INTERNAL_H
#define INTERNAL_H
#include <ptmath/ptmath.h>

typedef struct s_matrixRow
{
	struct s_matrixRow *nextRow;
	int value;
} t_matrixRow;


typedef struct s_matrixColumn
{
	struct s_matrixColumn *nextColumn;
	t_matrixRow *row;
} t_matrixColumn;


typedef struct s_matrix
{
	unsigned int x_size;
	unsigned int y_size;

	t_matrixColumn *values;
} t_matrix;




#endif // !INTERNAL_H
