#include <stdio.h>

int main(void)
{
    float Fehr = 27;
    float Cels = (Fehr - 32) / 1.8;

    printf("%g fehr to celcuis is: %g\n", Fehr, Cels);

    return 0;
}
