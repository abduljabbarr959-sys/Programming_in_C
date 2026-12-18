#include <stdio.h>

int main(void)
{
    int n, number, triangularNumber, counter, triangularNumNums;
    
    printf("Enter number of triangles u want to add: ");
    scanf("%i", &triangularNumNums);

    for( counter = 1; counter <= triangularNumNums; ++counter ){
        printf("What triangular number do u want? ");
        scanf("%i", &number);

        for( n = 1; n <= number; ++n){
            triangularNumber += n;
        }

        printf("Triangular number %i is %i\n\n", number, triangularNumber);
    }

    return 0;
}
