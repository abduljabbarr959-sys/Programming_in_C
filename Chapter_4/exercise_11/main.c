#include <stdio.h>

int main(void)
{
    int number, add_up_number;

    printf("Enter a number: ");
    scanf("%i", &number);
    
    do
    {
        add_up_number += number % 10;
        number = number / 10;
    }
    while( number != 0);
    
    printf("%i\n", add_up_number);
    return 0;

}
