#include <stdio.h>

int main(void)
{
	int fibonacci[25];

	fibonacci[0] = 0;
	fibonacci[1] = 1;

	for( int i = 2; i < 25; i++) {
		fibonacci[i] = fibonacci[i - 2] + fibonacci[i - 1];
	}

	for( int i = 0; i < 25; i++){
		printf("%i\n", fibonacci[i]);
	}

	return 0;
}
