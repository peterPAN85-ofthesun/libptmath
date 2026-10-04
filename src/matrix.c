#include "internal.h"
#include <ptmath/ptmath.h>
#include <stdlib.h>

t_matrix	*new_matrix(unsigned int x_size, unsigned int y_size)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	x = 0;
	y = 0;
	result->x_size = x;
	result->y_size = y;
	result = malloc(sizeof(t_matrix));

	while (result != NULL && x < x_size)
	{
		if (addColumn_matrix(result) == NULL)
		{
			free_matrix(result);
			return (NULL);
		}
		x++;
		result->x_size = x;
	}
	while (y < y_size)
	{
		if (addRow_matrix(result) == NULL)
		{
			free_matrix(result);
			return (NULL);
		}
		y++;
		result->y_size = y;
	}
	init_matrix(result);
	return (result);
}

int	*get_matrix(t_matrix *matrix, unsigned int x, unsigned int y)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;
	unsigned int x_size;
	unsigned int y_size;

	x_size = matrix->x_size;
	y_size = matrix->y_size;
	col_target = matrix->values;
	row_target = NULL;
	while ((x_size - x) > 0 && col_target != NULL)
	{
		x++;
		col_target = col_target->nextColumn;
	}
	row_target = col_target->row;
	while ((y_size - y) > 0 && row_target != NULL)
	{
		y++;
		row_target = row_target->nextRow;
	}
	if (row_target != NULL && col_target != NULL)
	{
		return (&(row_target->value));
	}
	return (NULL);
}

int	*set_matrix(t_matrix *matrix, unsigned int x, unsigned int y, int value)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;
	unsigned int x_size;
	unsigned int y_size;


	x_size = matrix->x_size;
	y_size = matrix->y_size;
	col_target = matrix->values;
	row_target = NULL;
	while ((x_size - x) > 0 && col_target != NULL)
	{
		x++;
		col_target = col_target->nextColumn;
	}
	row_target = col_target->row;
	while ((y_size - y) > 0 && row_target != NULL)
	{
		y++;
		row_target = row_target->nextRow;
	}
	if (row_target != NULL && col_target != NULL)
	{
		row_target->value = value;
		return (&(row_target->value));
	}
	return (NULL);
}

void	init_matrix(t_matrix *matrix)
{
	unsigned int x;
	unsigned int y;
	t_matrixColumn *col_target;
	t_matrixRow *row_target;

	x = 0;
	y = 0;
	col_target = matrix->values;
	row_target = NULL;
	while(col_target != NULL)
	{
		row_target = col_target->row;
		while(row_target != NULL)
		{
			if (x == y)
				row_target->value = 1;
				
			row_target = row_target->nextRow;
			y++;
		}
		col_target = col_target->nextColumn;
		x++;
	}
}









/*
void *actions_inMatrix(t_matrix matrix, int (*condition)(unsigned int, unsigned int), void *(*action)(int*))
{
	unsigned int x;
	unsigned int y;
	t_matrixColumn *col_target;
	t_matrixRow *row_target;
	void *result;

	x = 0;
	y = 0;
	
	col_target = matrix.values;
	row_target = NULL;
	while(col_target != NULL)
	{
		row_target = col_target->row;
		while(row_target != NULL)
		{
			if ((*condition)(x, y))
			{
				result = (*action)(&(row_target->value));
				if (result == NULL)
					return (NULL);
			}
			row_target = row_target->nextRow;
			y++;
		}
		col_target = col_target->nextColumn;
		x++;
	}
	return (result);
}
*/


























