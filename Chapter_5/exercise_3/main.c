#include <stdio.h>

int main(void)
{
	float	 num, calc = 0;
	char opr;
	printf("begin calculations: :\n");	
	while(opr != 'E'){	
		scanf("%g %c", &num, &opr);
		switch(opr){
			case 'S':
				calc = num;
				printf("= %g\n", calc);
				break;
			case '+':
				calc += num;
				printf("= %g\n", calc);
				break;
			case '-':
				calc -= num;
				printf("= %g\n", calc);
				break;
			case '/':
				calc = calc / num;
				printf("= %g\n", calc);
				break;
			case '*':
				calc *= num;
				printf("= %g\n", calc);
				break;
			default:
				if( opr != 'E'){
				printf("Not a operator.\n");
				}	
		}
	}

	printf("= %g\n", calc);
	printf("End of calculation.\n");

	return 0;
}
