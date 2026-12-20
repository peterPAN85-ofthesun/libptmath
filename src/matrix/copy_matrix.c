#include "../internal.h"
#include <ptmath/ptmath.h>

void	copy_matrix(t_matrix *dest, t_matrix *src, unsigned int x_offset,
		unsigned int y_offset)
{
	unsigned int	x;
	unsigned int	y;

	x = 0;
	y = 0;
	while (x < src->x_size && x < dest->x_size - x_offset)
	{
		y = 0;
		while (y < src->x_size && y < dest->y_size - y_offset)
		{
			set_matrix(dest, x + x_offset, y + y_offset, *get_matrix(src, x,
					y));
			y++;
		}
		x++;
	}
}
