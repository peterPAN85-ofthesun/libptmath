#include "ptmath/matrix.h"
#include <ptmath/ptmath.h>
#include <stdio.h>
#include <unistd.h>

int	main(void)
{
	t_matrix *matrix = new_matrix(4, 4);
	print_matrix(matrix);
	/*
	addRow_matrix(matrix);
	printf("--------------------------\n");
	print_matrix(matrix);
	printf("--------------------------\n");
	addColumn_matrix(matrix);
	print_matrix(matrix);
	 */

	free_matrix(matrix);
}
