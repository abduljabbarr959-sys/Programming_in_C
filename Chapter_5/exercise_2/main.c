#include <stdio.h>

int main(void)
{
	int value1, value2;

	printf("Enter the two values: ");
	scanf("%i %i", &value1, &value2);
	
	if(value2 != 0){
		if( value1 % value2 == 0){
			printf("The %i is completly divisible by %i.\n", value1, value2);
		}
		else{
			printf("The %i is not divisible by %i.\n", value1, value2);	
		}
	}
	else{
		printf("ZeroDivison not possible.\n");
	}

	return 0;
}
