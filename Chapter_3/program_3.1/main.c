#include <stdio.h>

int main(void)\
{
    int         integerVar = 1056;
    float       floatVar   = 32.4;
    double      doubleVar  = 3.00e+8;
    char        charVar    = 'W';

    _Bool       boolVar    = 0;

    printf("integerVar = %i\n", integerVar);
    printf("floatVar   = %f\n", floatVar);
    printf("doubleVar  = %g\n", doubleVar);
    printf("charVar    = %c\n", charVar);

    printf("boolVar    = %i\n", boolVar);
    
    return 0;
}
