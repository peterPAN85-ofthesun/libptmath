#include "../internal.h"
#include <ptmath/ptmath.h>

void	copy_matrix(t_matrix *dest, t_matrix *src, unsigned int x_offset,
		unsigned int y_offset)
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
			set_matrix(dest, x + x_offset, y + y_offset, *get_matrix(src, x,
					y));
			y++;
		}
		x++;
	}
}
