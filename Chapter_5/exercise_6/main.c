#include <stdio.h>

int main(void)
{
	int num, i, rev, temp;
	printf("Write a number:\n");
	scanf("%i", &num);
	
	i = 1;
	while( i < num){
		if(num % i == 0){
			i *= 10;
		}
	}
	i /= 10;


	printf("\n");

	return 0;
}
