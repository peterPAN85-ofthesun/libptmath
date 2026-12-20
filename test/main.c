#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>
#include <stdio.h>

int	main(void)
{
	t_matrix	*matrix_a;
	t_matrix	*matrix_b;
	float		tab_a[] = {1, 2, 1, 2, 3, -2, -1, -3, -3};

	matrix_a = new_matrix(3, 3);
	if (matrix_a != NULL)
	{
		setFromArray_matrix(matrix_a, tab_a, 9);
		matrix_b = inverse_matrix(matrix_a);
	}
	free_matrix(matrix_a);
	free_matrix(matrix_b);
}
