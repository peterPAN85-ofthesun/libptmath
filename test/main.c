#include <ptmath/ptmath.h>
#include <stdio.h>

int main(void) {
  t_matrix *matrix;

  matrix = new_matrix(2, 2);
  set_matrix(matrix, 0, 0, 5.0f);
  set_matrix(matrix, 0, 1, 10.0f);
  rmColumn_matrix(matrix, 1);
  rmColumn_matrix(matrix, 0);
  addColumn_matrix(matrix);
  printf("Size x : %i\n", get_Xsize_matrix(matrix));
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
