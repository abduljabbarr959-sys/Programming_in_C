#include <stdio.h>

int main(void)
{
    printf(" Triangular Numbers:\n");

    for(int n = 5; n <= 50; n += 5) {
        int triangularNumber = n * (n + 1)/2;
        printf(" %i\n", triangularNumber);
    }

    return 0;
}
