#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>
#include <stdio.h>

int	main(void)
{
	t_matrix	*matrix_a;
	t_matrix	*matrix_b;
	t_matrix	*matrix;
	t_matrix	*test;
	float		tab_a[] = {2, 1, 0, 3, 1, 3, 2, 0, 0, 2, 1, 1, 3, 0, 1, 2};
	float		tab_b[] = {11, 24, 3, 74, 105, 0.6f, 57, 88, 9, 1.0f, 11.2f,
				1.2f, 130, 104, 1115, 26};
	float	result;

	matrix_a = new_matrix(4, 4);
	matrix_b = new_matrix(4, 4);
	matrix = NULL;
	if (matrix_a != NULL && matrix_b != NULL)
	{
		setFromArray_matrix(matrix_a, tab_a, 16);
		setFromArray_matrix(matrix_b, tab_b, 16);
		result = det_matrix(matrix_a);
		printf("Determinant : %f\n", result);
		printf("Check index : %i\n", check_matrixIndex(matrix_a));
	}
	free_matrix(matrix);
	free_matrix(matrix_a);
	free_matrix(matrix_b);
}
