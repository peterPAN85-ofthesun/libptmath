#include "../internal.h"
#include <ptmath/ptmath.h>
#include <stdio.h>

void	print_matrix(t_matrix *matrix)
{
	unsigned int	x;
	unsigned int	y;

	y = 0;
	if (matrix == NULL)
	{
		printf("MATRIX NULL\n");
		return ;
	}
	printf("MATRIX %ix%i :\n", matrix->x_size, matrix->y_size);
	while (matrix && y < matrix->y_size)
	{
		x = 0;
		while (x < matrix->x_size)
		{
			printf("%f", *get_matrix(matrix, x, y));
			if (x != matrix->x_size - 1)
			{
				printf(" ");
			}
			x++;
		}
		printf("\n");
		y++;
	}
}
