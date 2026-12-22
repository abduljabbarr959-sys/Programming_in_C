#include <stdio.h>

int main(void)
{
	int num, reverse;

	scanf("%i", &num);

	if( num < 0){
		num = -num;
		do 
		{
			reverse = num % 10;
			printf("%i", reverse);
			num /= 10;
		}while( num != 0 );
		printf("-\n");
	}
	else{
		do 
		{
			reverse = num % 10;	
			printf("%i", reverse);
			num /= 10;
		}while( num != 0 );
		printf("\n");
	}

	return 0;
}
