#include <stdio.h>

int main(void)
{
    int number;

    printf("Type a number: ");
    scanf("%i", &number);

    if ( number < 0){
        number = -number;
    }

    printf("Absolute Value: %i\n", number);

    return 0;
}
