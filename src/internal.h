#ifndef INTERNAL_H
# define INTERNAL_H
# include <ptmath/ptmath.h>

// Matrix

typedef struct s_matrixRow
{
	struct s_matrixRow	*nextRow;
	unsigned int		index;
	float				value;
}							t_matrixRow;

typedef struct s_matrixColumn
{
	struct s_matrixColumn	*nextColumn;
	unsigned int			index;
	t_matrixRow				*row;
}							t_matrixColumn;

typedef struct s_matrix
{
	unsigned int	x_size;
	unsigned int	y_size;

	t_matrixColumn	*values;
}							t_matrix;

// int							check_matrixIndex(t_matrix *matrix);

#endif // !INTERNAL_H
