#include "ptmath/matrix.h"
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
		return;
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

float	*set_matrix(t_matrix *matrix, unsigned int x, unsigned int y,
float	value)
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
		while (row_target != NULL && row_target->index > y)
		{
			row_target = row_target->nextRow;
		}
	}
	if (row_target != NULL && col_target != NULL && row_target->index == y && col_target->index == x)
	{
		row_target->value = value;
		return (&(row_target->value));
	}
	return (NULL);
}

float	*setFromArray_matrix(t_matrix *matrix, float *array, unsigned int size)
{
	unsigned int	i;
	unsigned int	x;
	unsigned int	y;
	float			*result;

	i = 0;
	y = 0;
	result = NULL;
	while (y < matrix->y_size && i < size)
	{
		x = 0;
		while (x < matrix->x_size && i < size)
		{
			result = set_matrix(matrix, x, y, array[i]);
			i++;
			x++;
			if (result == NULL)
			break;
		}
		if (result == NULL)
		break;
		y++;
	}
	return (result);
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

unsigned int	get_Xsize_matrix(t_matrix *matrix) { return (matrix->x_size); }

unsigned int	get_Ysize_matrix(t_matrix *matrix) { return (matrix->y_size); }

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
		} else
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
				break;
			}
			new_row->value = 0.0f;
			if (new_col->row == NULL)
			{
				new_col->row = new_row;
				new_row->index = 0;
				new_row->nextRow = NULL;
			} else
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

int	insertColumn_matrix(t_matrix *matrix, unsigned int x)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*new_row;
	t_matrixColumn	*new_col;
	unsigned int	y;

	y = 0;
	if (x >= matrix->x_size)
	{
		return (addColumn_matrix(matrix));
	}
	new_col = malloc(sizeof(t_matrixColumn));
	if (new_col != NULL)
	{
		col_target = matrix->values;
		col_target->index++;
		while (col_target->nextColumn != NULL && col_target->index > x + 1)
		{
			col_target = col_target->nextColumn;
			col_target->index++;
		}
		matrix->x_size++;
		new_col->index = col_target->index - 1;
		new_col->nextColumn = col_target->nextColumn;
		new_col->row = NULL;
		col_target->nextColumn = new_col;
		while (y < matrix->y_size)
		{
			new_row = malloc(sizeof(t_matrixRow));
			if (new_row == NULL)
			{
				rmColumn_matrix(matrix, x);
				break;
			}
			new_row->index = y;
			new_row->nextRow = new_col->row;
			new_col->row = new_row;
			new_row->value = 0.0f;
			y++;
		}
	}
	return (matrix->x_size);
}

void	chColumn_matrix(t_matrix *matrix, unsigned int xa, unsigned int xb)
{
	t_matrixColumn	*col_target_a;
	t_matrixColumn	*col_target_b;
	t_matrixRow		*tmp;

	col_target_a = matrix->values;
	while (col_target_a->index > xa)
	{
		col_target_a = col_target_a->nextColumn;
	}
	col_target_b = matrix->values;
	while (col_target_b->index > xb)
	{
		col_target_b = col_target_b->nextColumn;
	}
	if (col_target_a != NULL && col_target_b != NULL && col_target_a != col_target_b)
	{
		tmp = col_target_a->row;
		col_target_a->row = col_target_b->row;
		col_target_b->row = tmp;
	}
}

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
	if (x >= matrix->x_size - 1)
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
	} else if (col_target != NULL && col_target->index == x + 1)
	{
		col_target->index--;
		col_ptr = col_target->nextColumn;
		row_target = col_ptr->row;
		while (row_target != NULL)
		{
			col_ptr->row = row_target->nextRow;
			free(row_target);
			row_target = col_ptr->row;
		}
		col_target->nextColumn = col_ptr->nextColumn;
		free(col_ptr);
	}
	matrix->x_size = matrix->values->index + 1;
	return (matrix->x_size);
}

int	addRow_matrix(t_matrix *matrix)
{
	t_matrixRow		*new_row;
	t_matrixColumn	*col_target;
	t_matrixColumn	*col_ptr;
	unsigned int	x;

	col_target = matrix->values;
	while (col_target != NULL)
	{
		new_row = malloc(sizeof(t_matrixRow));
		if (new_row == NULL)
		{
			col_ptr = matrix->values;
			while (col_ptr != col_target)
			{
				new_row = col_ptr->row;
				col_ptr->row = new_row->nextRow;
				free(new_row);
				col_ptr = col_ptr->nextColumn;
			}
			return (matrix->y_size);
		}
		new_row->value = 0.0f;
		if (col_target->row == NULL)
		{
			new_row->nextRow = NULL;
			new_row->index = 0;
			col_target->row = new_row;
		} else
		{
			new_row->nextRow = col_target->row;
			new_row->index = new_row->nextRow->index + 1;
			col_target->row = new_row;
		}
		col_target = col_target->nextColumn;
	}
	matrix->y_size = matrix->values->row->index + 1;
	return (matrix->y_size);
}

int	insertRow_matrix(t_matrix *matrix, unsigned int y)
{
	t_matrixColumn	*col_target;
	t_matrixColumn	*col_ptr;
	t_matrixRow		*row_target;
	t_matrixRow		*new_row;

	col_target = matrix->values;
	col_ptr = col_target;
	if (y >= matrix->y_size)
	{
		return (addRow_matrix(matrix));
	}
	while (col_target != NULL)
	{
		row_target = col_target->row;
		new_row = malloc(sizeof(t_matrixRow));
		if (new_row == NULL)
		{
			while (col_ptr != col_target)
			{
				row_target = col_ptr->row;
				row_target->index--;
				while (row_target->index > y)
				{
					row_target->index--;
					row_target = row_target->nextRow;
				}
				new_row = row_target->nextRow;
				row_target->nextRow = new_row->nextRow;
				free(new_row);
				col_ptr = col_ptr->nextColumn;
			}
			return (matrix->y_size);
		}
		row_target->index++;
		while (row_target != NULL && row_target->index > y + 1)
		{
			row_target = row_target->nextRow;
			row_target->index++;
		}
		new_row->index = row_target->index - 1;
		new_row->nextRow = row_target->nextRow;
		new_row->value = 0.0f;
		row_target->nextRow = new_row;
		col_target = col_target->nextColumn;
	}
	matrix->y_size = matrix->values->row->index + 1;
	return (matrix->y_size);
}

void	chRow_matrix(t_matrix *matrix, unsigned int ya, unsigned int yb)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target_a;
	t_matrixRow		*row_target_b;
	float			tmp;

	col_target = matrix->values;
	while (col_target != NULL)
	{
		row_target_a = col_target->row;
		while (row_target_a->index > ya)
		{
			row_target_a = row_target_a->nextRow;
		}
		row_target_b = col_target->row;
		while (row_target_b->index > yb)
		{
			row_target_b = row_target_b->nextRow;
		}
		if (row_target_a != NULL && row_target_b != NULL && row_target_a != row_target_b)
		{
			tmp = row_target_a->value;
			row_target_a->value = row_target_b->value;
			row_target_b->value = tmp;
		}
		col_target = col_target->nextColumn;
	}
}

int	rmRow_matrix(t_matrix *matrix, unsigned int y)
{
	t_matrixRow		*row_target;
	t_matrixColumn	*col_target;
	t_matrixRow		*row_ptr;

	col_target = matrix->values;
	while (col_target != NULL)
	{
		row_target = col_target->row;
		while (row_target != NULL && row_target->index > y + 1)
		{
			row_target->index--;
			row_target = row_target->nextRow;
		}
		if (y >= matrix->y_size - 1)
		{
			col_target->row = row_target->nextRow;
			free(row_target);
		} else if (row_target != NULL && row_target->index == y + 1)
		{
			row_target->index--;
			row_ptr = row_target->nextRow;
			row_target->nextRow = row_ptr->nextRow;
			free(row_ptr);
		}
		col_target = col_target->nextColumn;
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
		return;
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
			} else
			{
				row_target->value = 0.0f;
			}
			row_target = row_target->nextRow;
		}
		col_target = col_target->nextColumn;
	}
}

void	reset_matrix(t_matrix *matrix)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	{
		if (matrix == NULL)
		{
			return;
		}
		col_target = matrix->values;
		row_target = NULL;
		while (col_target != NULL && matrix)
		{
			row_target = col_target->row;
			while (row_target != NULL)
			{
				row_target->value = 0.0f;
				row_target = row_target->nextRow;
			}
			col_target = col_target->nextColumn;
		}
	}
}

void	copy_matrix(t_matrix *dest, t_matrix *src, unsigned int x_offset,
unsigned int	y_offset)
{
	unsigned int	x;
	unsigned int	y;

	x = 0;
	y = 0;
	while (dest->x_size < src->x_size)
	{
		addColumn_matrix(dest);
	}
	while (dest->y_size < src->y_size)
	{
		addRow_matrix(dest);
	}
	while (x < src->x_size)
	{
		y = 0;
		while (y < src->x_size)
		{
			set_matrix(dest, x + x_offset, y + y_offset, *get_matrix(src, x, y));
			y++;
		}
		x++;
	}
}

t_matrix	*dup_matrix(t_matrix *matrix)
{
	t_matrix	*result;

	result = new_matrix(matrix->x_size, matrix->y_size);
	if (result != NULL)
	{
		copy_matrix(result, matrix, 0, 0);
	}
	return (result);
}

t_matrix	*sum_matrix(t_matrix *a, t_matrix *b)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	x = 0;
	result = NULL;
	if (a->x_size == b->x_size && a->y_size == b->y_size)
	{
		result = new_matrix(a->x_size, a->y_size);
	}
	while (result != NULL && x < a->x_size)
	{
		y = 0;
		while (y < a->y_size)
		{
			set_matrix(result, x, y, *get_matrix(a, x, y) + *get_matrix(b, x, y));
			y++;
		}
		x++;
	}
	return (result);
}

t_matrix	*directSum_matrix(t_matrix *a, t_matrix *b)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;
	unsigned int	x_size;
	unsigned int	y_size;

	x_size = a->x_size + b->x_size;
	y_size = a->y_size + b->y_size;
	x = 0;
	result = new_matrix(x_size, y_size);
	if (result != NULL)
	{
		reset_matrix(result);
		copy_matrix(result, a, 0, 0);
		copy_matrix(result, b, a->x_size, a->y_size);
	}
	return (result);
}

t_matrix	*multiplier_matrix(t_matrix *matrix, float mult)
{
	t_matrix		*result;
	unsigned int	x;
	unsigned int	y;

	result = new_matrix(matrix->x_size, matrix->y_size);
	x = 0;
	if (result != NULL)
	{
		while (x < matrix->x_size)
		{
			y = 0;
			while (y < matrix->y_size)
			{
				set_matrix(result, x, y, mult * *get_matrix(matrix, x, y));
				y++;
			}
			x++;
		}
	}
	return (result);
}

t_matrix	*multiply_matrix(t_matrix *a, t_matrix *b)
{
	t_matrix		*result;
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;
	float			tmp;

	i = 0;
	result = NULL;
	if (a->x_size == b->y_size)
	{
		result = new_matrix(b->x_size, a->y_size);
		while (i < a->x_size && result != NULL)
		{
			j = 0;
			while (j < b->y_size)
			{
				tmp = 0.0f;
				k = 0;
				while (k < a->x_size)
				{
					tmp += *get_matrix(a, k, j) * *get_matrix(b, i, k);
					k++;
				}
				set_matrix(result, i, j, tmp);
				j++;
			}
			i++;
		}
	}
	return (result);
}

t_matrix	*triangleGauss_matrix(t_matrix *matrix)
{
	t_matrix		*result;
	float			*ptr;
	unsigned int	i;
	unsigned int	k;

	i = 0;
	k = 0;
	if (matrix->x_size != matrix->y_size)
	{
		return (NULL);
	}
	result = dup_matrix(matrix);
	ptr = get_matrix(result, 0, 0);
	while (*ptr == 0.0f && i < result->y_size)
	{
		i++;
		chColumn_matrix(result, 0, i);
	}
	i = 0;
	return (result);
}

int	check_matrixIndex(t_matrix *matrix)
{
	t_matrixColumn	*col_target;
	t_matrixRow		*row_target;

	col_target = matrix->values;
	while (col_target->nextColumn != NULL)
	{
		if (col_target->index != col_target->nextColumn->index + 1)
		{
			return (0);
		}
		row_target = col_target->row;
		while (row_target->nextRow != NULL)
		{
			if (row_target->index != row_target->nextRow->index + 1)
			{
				return (0);
			}
			row_target = row_target->nextRow;
		}
		col_target = col_target->nextColumn;
	}
	return (1);
}

/*
void	*actions_inMatrix(t_matrix matrix, int (*condition)(unsigned int,
unsigned	int), void *(*action)(int*))
{
unsigned int	x;
unsigned int	y;
t_matrixColumn	*col_target;
t_matrixRow	*row_target;
void	*result;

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
