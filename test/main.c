#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>
#include <stdio.h>

int	main(void)
{
	t_matrix	*matrix_a;
	t_matrix	*matrix_b;
	float		result;
	float		tab_a[] = {3, -4, 12, -2, 1, -1, 3, 1, 1, 1, -4, 11, -2, 3, -8,
				2};

	// float		tab_a[] = {2, -1, 3, 1, 1, 4, -2, 0, 0, 5, 1, -3, 2, 9, 5,
	// -5};
	matrix_a = new_matrix(4, 4);
	if (matrix_a != NULL)
	{
		setFromArray_matrix(matrix_a, tab_a, 16);
		matrix_b = inverse_matrix(matrix_a);
		result = det_matrix(matrix_a);
		printf("%f\n", result);
	}
	free_matrix(matrix_a);
	free_matrix(matrix_b);
}
