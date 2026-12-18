#include <stdio.h>

int main(void)
{
    int factorial = 1;
    printf(" Factorial Numbers\n");

    for( int n = 1; n <= 10; n++) {
        for(int j = 1; j <= n; j++) {
            factorial *= j;
        }
        printf(" %i\n", factorial);
        factorial = 1;
    }

    return 0;
}
