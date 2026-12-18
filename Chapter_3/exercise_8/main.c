#include <stdio.h>

int main(void) {
  printf("i   j\n");

  int i = 365, j = 7;
  printf("%i  %i = %i\n", i, j, i + j - i % j);

  i = 12258, j = 23;
  printf("%i  %i = %i\n", i, j, i + j - i % j);

  i = 996, j = 4;
  printf("%i  %i = %i\n", i, j, i + j - i % j);

  return 0;
}
