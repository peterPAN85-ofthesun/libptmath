#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>
#include <stdio.h>

int	main(void)
{
	t_matrix	*matrix_a;
	t_matrix	*matrix_b;
	t_matrix	*matrix;
	t_matrix	*test;
	float		tab_a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15,
				16};
	float		tab_b[] = {11, 24, 3, 74, 105, 0.6f, 57, 88, 9, 1.0f, 11.2f,
				1.2f, 130, 104, 1115, 26};

	matrix_a = new_matrix(4, 4);
	matrix_b = new_matrix(4, 4);
	matrix = NULL;
	test = new_matrix(4, 4);
	if (matrix_a != NULL && matrix_b != NULL)
	{
		setFromArray_matrix(matrix_a, tab_a, 16);
		setFromArray_matrix(matrix_b, tab_b, 16);
		matrix = multiply_matrix(matrix_a, matrix_b);
		print_matrix(matrix_a);
		print_matrix(matrix_b);
		print_matrix(matrix);
		printf("Check index : %i\n", check_matrixIndex(matrix));
	}
	free_matrix(matrix);
	free_matrix(matrix_a);
	free_matrix(matrix_b);
}
