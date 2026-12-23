#include <stdio.h>

int main(void)
{
	int num, rev, count;
	printf("Write a number:\n");
	scanf("%i", &num);
	
	if ( num < 0 ) {
		printf("minus ");
		num = -num;
	}

	do 
	{
		rev = rev * 10 + num % 10;
		num /= 10;
		count++;
	}while ( num != 0 );

	while(count > 0) {
		switch (rev % 10) {
			case 0: printf("zero "); break;
			case 1: printf("one "); break;
			case 2: printf("two "); break;
			case 3: printf("three "); break;
			case 4: printf("four "); break;
			case 5: printf("five "); break;
			case 6: printf("six "); break;
			case 7: printf("seven "); break;
			case 8: printf("eight "); break;
			case 9: printf("nine "); break;
		}
		rev /= 10;
		count--;
	}

	printf("\n");

	return 0;
}
