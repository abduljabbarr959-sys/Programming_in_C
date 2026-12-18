#include <stdio.h>

int main(void)
{
    int num_sqr;
    printf(" n      n^2\n");
    printf("---    ----- \n");

    for( int n = 1; n <= 10; ++n) {
        num_sqr = n * n;
        printf(" %2i    %i\n", n, num_sqr);
    }

    return 0;
}
