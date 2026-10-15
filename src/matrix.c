#include "internal.h"
#include <ptmath/ptmath.h>
#include <stdio.h>
#include <stdlib.h>

t_matrix	*new_matrix(unsigned int x_size, unsigned int y_size)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	x = 0;
	y = 0;
	result = malloc(sizeof(t_matrix));
	if (result != NULL)
	{
		result->x_size = 0;
		result->y_size = 0;
		result->values = NULL;
		while (x < x_size)
		{
			if (result->x_size == addColumn_matrix(result))
			{
				free_matrix(result);
				return (NULL);
			}
			x++;
			result->x_size = x;
		}
		while (y < y_size)
		{
			if (result->y_size == addRow_matrix(result))
			{
				free_matrix(result);
				return (NULL);
			}
			y++;
			result->y_size = y;
		}
		init_matrix(result);
	}
	return (result);
}

void	free_matrix(t_matrix *matrix)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	if (matrix == NULL)
	{
		return ;
	}
	col_target = matrix->values;
	while (col_target != NULL)
	{
		row_target = col_target->row;
		while (row_target != NULL)
		{
			col_target->row = row_target->nextRow;
			free(row_target);
			row_target = col_target->row;
		}
		matrix->values = col_target->nextColumn;
		free(col_target);
		col_target = matrix->values;
	}
	free(matrix);
}

void	print_matrix(t_matrix *matrix)
{
	unsigned int	x;
	unsigned int	y;

	y = 0;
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

t_matrix	*coord2_toMatrix(t_coord2 coord)
{
	t_matrix	*result;

	result = new_matrix(1, 2);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, coord.x);
		set_matrix(result, 0, 1, coord.y);
	}
	return (result);
}

t_matrix	*vector2_toMatrix(t_vector2 vec)
{
	t_matrix	*result;

	result = new_matrix(1, 3);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, vec.x);
		set_matrix(result, 0, 1, vec.y);
		set_matrix(result, 0, 2, vec.w);
	}
	return (result);
}

t_matrix	*coord3_toMatrix(t_coord3 coord)
{
	t_matrix	*result;

	result = new_matrix(1, 3);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, coord.x);
		set_matrix(result, 0, 1, coord.y);
		set_matrix(result, 0, 2, coord.z);
	}
	return (result);
}

t_matrix	*vector3_toMatrix(t_vector3 vec)
{
	t_matrix	*result;

	result = new_matrix(1, 4);
	if (result != NULL)
	{
		set_matrix(result, 0, 0, vec.x);
		set_matrix(result, 0, 1, vec.y);
		set_matrix(result, 0, 2, vec.z);
		set_matrix(result, 0, 3, vec.w);
	}
	return (result);
}

t_coord2	*matrix_toCoord2(t_matrix *matrix, unsigned int x_pos)
{
	t_coord2		*result;
	unsigned int	y;

	y = 0;
	result = malloc(sizeof(t_coord2));
	if (result != NULL)
	{
		result->x = 0.0f;
		result->y = 0.0f;
	}
	while (y < 2 && y < matrix->y_size && x_pos < matrix->x_size)
	{
		*(&result->x + y) = *get_matrix(matrix, x_pos, y);
		y++;
	}
	return (result);
}

t_coord3	*matrix_toCoord3(t_matrix *matrix, unsigned int x_pos)
{
	t_coord3		*result;
	unsigned int	y;

	y = 0;
	result = malloc(sizeof(t_coord3));
	if (result != NULL)
	{
		result->x = 0.0f;
		result->y = 0.0f;
		result->z = 0.0f;
	}
	while (y < 3 && y < matrix->y_size && x_pos < matrix->x_size)
	{
		*(&result->x + y) = *get_matrix(matrix, x_pos, y);
		y++;
	}
	return (result);
}

t_vector2	*matrix_toVector2(t_matrix *matrix, unsigned int x_pos)
{
	t_vector2		*result;
	unsigned int	y;

	y = 0;
	result = malloc(sizeof(t_vector2));
	if (result != NULL)
	{
		result->x = 0.0f;
		result->y = 0.0f;
		result->w = 1.0f;
	}
	while (y < 2 && y < matrix->y_size && x_pos < matrix->x_size)
	{
		*(&result->x + y) = *get_matrix(matrix, x_pos, y);
		y++;
	}
	return (result);
}

t_vector3	*matrix_toVector3(t_matrix *matrix, unsigned int x_pos)
{
	t_vector3		*result;
	unsigned int	y;

	y = 0;
	result = malloc(sizeof(t_vector3));
	if (result != NULL)
	{
		result->x = 0.0f;
		result->y = 0.0f;
		result->z = 0.0f;
		result->w = 1.0f;
	}
	while (y < 3 && y < matrix->y_size && x_pos < matrix->x_size)
	{
		*(&result->x + y) = *get_matrix(matrix, x_pos, y);
		y++;
	}
	return (result);
}

float	*set_matrix(t_matrix *matrix, unsigned int x, unsigned int y, int value)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	col_target = matrix->values;
	row_target = NULL;
	if (col_target != NULL)
	{
		while (col_target->index > x)
		{
			col_target = col_target->nextColumn;
		}
		row_target = col_target->row;
		while (row_target->index > y && row_target != NULL)
		{
			row_target = row_target->nextRow;
		}
	}
	if (row_target != NULL && col_target != NULL)
	{
		row_target->value = value;
		return (&(row_target->value));
	}
	return (NULL);
}

float	*get_matrix(t_matrix *matrix, unsigned int x, unsigned int y)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	col_target = matrix->values;
	row_target = NULL;
	if (col_target != NULL)
	{
		while (col_target->index > x)
		{
			col_target = col_target->nextColumn;
		}
		row_target = col_target->row;
		while (row_target->index > y && row_target != NULL)
		{
			row_target = row_target->nextRow;
		}
	}
	if (row_target != NULL && col_target != NULL)
	{
		return (&(row_target->value));
	}
	return (NULL);
}

unsigned int	get_Xsize_matrix(t_matrix *matrix)
{
	return (matrix->x_size);
}

unsigned int	get_Ysize_matrix(t_matrix *matrix)
{
	return (matrix->y_size);
}

int	addColumn_matrix(t_matrix *matrix)
{
	t_matrixColumn	*new_col;
	t_matrixRow		*new_row;
	unsigned int	y;

	y = 0;
	new_col = malloc(sizeof(t_matrixColumn));
	if (new_col != NULL)
	{
		if (matrix->values == NULL)
		{
			new_col->index = 0;
			new_col->nextColumn = NULL;
			new_col->row = NULL;
			matrix->values = new_col;
		}
		else
		{
			new_col->nextColumn = matrix->values;
			new_col->index = matrix->values->index + 1;
			new_col->row = NULL;
			matrix->values = new_col;
		}
		while (y < matrix->y_size)
		{
			new_row = malloc(sizeof(t_matrixRow));
			if (new_row == NULL)
			{
				while (new_col->row != NULL)
				{
					new_row = new_col->row->nextRow;
					free(new_col->row);
					new_col->row = new_row;
				}
				matrix->values = matrix->values->nextColumn;
				free(new_col);
				break ;
			}
			new_row->value = 0.0f;
			if (new_col->row == NULL)
			{
				new_col->row = new_row;
				new_row->index = 0;
				new_row->nextRow = NULL;
			}
			else
			{
				new_row->nextRow = new_col->row;
				new_col->row = new_row;
				new_row->index = new_row->nextRow->index + 1;
			}
			y++;
		}
		matrix->x_size = matrix->values->index + 1;
	}
	return (matrix->x_size);
}

/*
int	insertColumn_matrix(t_matrix *matrix, unsigned int x)
{
t_matrixColumn	*col_target;
t_matrixColumn	*new_col;

if (matrix != NULL)
{
new_col = malloc(sizeof(t_matrixColumn));
if (new_col != NULL)
{
new_col->index = x;
}
}
return (matrix->x_size);
}
 */

int	rmColumn_matrix(t_matrix *matrix, unsigned int x)
{
	t_matrixRow		*row_target;
	t_matrixColumn	*col_target;
	t_matrixColumn	*col_ptr;

	col_target = matrix->values;
	while (col_target != NULL && col_target->index > x + 1)
	{
		col_target->index--;
		col_target = col_target->nextColumn;
	}
	if (col_target->index == x + 1)
	{
		row_target = col_target->nextColumn->row;
		while (row_target != NULL)
		{
			col_target->nextColumn->row = row_target->nextRow;
			free(row_target);
			row_target = col_target->nextColumn->row;
		}
		col_ptr = col_target->nextColumn;
		col_target->nextColumn = col_ptr->nextColumn;
		free(col_ptr);
		col_ptr = matrix->values;
		matrix->x_size--;
	}
	else if (x == 0 && matrix->x_size == 1)
	{
		row_target = col_target->nextColumn->row;
		while (row_target != NULL)
		{
			col_target->nextColumn->row = row_target->nextRow;
			free(row_target);
			row_target = col_target->nextColumn->row;
		}
		free(col_target);
		matrix->x_size = 0;
		matrix->y_size = 0;
		matrix->values = 0;
	}
	return (matrix->x_size);
}

int	addRow_matrix(t_matrix *matrix)
{
	t_matrixRow		*new_row;
	t_matrixColumn	*col_target;
	unsigned int	x;

	if (matrix == NULL)
	{
		return (0);
	}
	col_target = matrix->values;
	while (col_target != NULL)
	{
		new_row = malloc(sizeof(t_matrixRow));
		if (new_row == NULL)
		{
			break ;
		}
		new_row->value = 0.0f;
		if (col_target->row == NULL)
		{
			new_row->nextRow = NULL;
			new_row->index = 0;
			col_target->row = new_row;
		}
		else
		{
			new_row->nextRow = col_target->row;
			new_row->index = new_row->nextRow->index + 1;
			col_target->row = new_row;
		}
		col_target = col_target->nextColumn;
	}
	if (col_target != NULL)
	{
		col_target = matrix->values;
		while (col_target->row->index != matrix->y_size)
		{
			new_row = col_target->row;
			col_target->row = col_target->row->nextRow;
			free(new_row);
			col_target = col_target->nextColumn;
		}
	}
	matrix->y_size = matrix->values->row->index + 1;
	return (matrix->y_size);
}

void	init_matrix(t_matrix *matrix)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	if (matrix == NULL)
	{
		return ;
	}
	col_target = matrix->values;
	row_target = NULL;
	while (col_target != NULL && matrix)
	{
		row_target = col_target->row;
		while (row_target != NULL)
		{
			if (row_target->index == col_target->index)
			{
				row_target->value = 1.0f;
			}
			row_target = row_target->nextRow;
		}
		col_target = col_target->nextColumn;
	}
}

/*
void	*actions_inMatrix(t_matrix matrix, int (*condition)(unsigned int,
unsigned	int), void *(*action)(int*))
{
unsigned int	x;
unsigned int	y;
t_matrixColumn	*col_target;
t_matrixRow		*row_target;
void			*result;

x = 0;
y = 0;
col_target = matrix.values;
row_target = NULL;
while(col_target != NULL)
{
row_target = col_target->row;
while(row_target != NULL)
{
if	((*condition)(x, y))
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
