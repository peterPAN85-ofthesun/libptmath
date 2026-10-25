#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>
#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	t_matrix	*matrix_a;
	t_matrix	*matrix_b;
	t_matrix	*matrix;
	int			args;

	if (argc < 2)
	{
		args = 0;
	}
	else
	{
		args = atoi(argv[1]);
	}
	matrix_a = new_matrix(4, 4);
	matrix_b = new_matrix(4, 4);
	set_matrix(matrix_a, 0, 0, 1);
	set_matrix(matrix_a, 1, 0, 2);
	set_matrix(matrix_a, 2, 0, 3);
	set_matrix(matrix_a, 3, 0, 4);
	set_matrix(matrix_a, 0, 1, 5);
	set_matrix(matrix_a, 1, 1, 6);
	set_matrix(matrix_a, 2, 1, 7);
	set_matrix(matrix_a, 3, 1, 8);
	set_matrix(matrix_a, 0, 2, 9);
	set_matrix(matrix_a, 1, 2, 10);
	set_matrix(matrix_a, 2, 2, 11);
	set_matrix(matrix_a, 3, 2, 12);
	set_matrix(matrix_a, 0, 3, 13);
	set_matrix(matrix_a, 1, 3, 14);
	set_matrix(matrix_a, 2, 3, 15);
	set_matrix(matrix_a, 3, 3, 16);
	set_matrix(matrix_b, 0, 0, 1);
	set_matrix(matrix_b, 1, 0, 0);
	set_matrix(matrix_b, 2, 0, 2);
	set_matrix(matrix_b, 3, 0, 0);
	set_matrix(matrix_b, 0, 1, 0);
	set_matrix(matrix_b, 1, 1, 1);
	set_matrix(matrix_b, 2, 1, 0);
	set_matrix(matrix_b, 3, 1, 2);
	set_matrix(matrix_b, 0, 2, 1);
	set_matrix(matrix_b, 1, 2, 0);
	set_matrix(matrix_b, 2, 2, 1);
	set_matrix(matrix_b, 3, 2, 0);
	set_matrix(matrix_b, 0, 3, 0);
	set_matrix(matrix_b, 1, 3, 1);
	set_matrix(matrix_b, 2, 3, 0);
	set_matrix(matrix_b, 3, 3, 1);
	matrix = multiply_matrix(matrix_a, matrix_b);
	print_matrix(matrix);
	printf("Check index : %i\n", check_matrixIndex(matrix));
	free_matrix(matrix);
	free_matrix(matrix_a);
	free_matrix(matrix_b);
}
