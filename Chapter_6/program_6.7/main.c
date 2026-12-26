#include <stdio.h>

int main(void)
{
	const char baseDigits[16] = {
		'0', '1', '2', '3', '4', '5', '6', '7',
		'8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};

	int convertedNumber[64];

	long int numberToConvert;
	int		base, nextDigit, index = 0;

	printf("Number to convert: ");
	scanf("%ld", &numberToConvert);
	
	printf("base? ");
	scanf("%i", &base);

	do 
	{
		convertedNumber[index] = numberToConvert % base;
		++index;
		numberToConvert = numberToConvert / base;
	}while (numberToConvert != 0);

	printf("Converted Number = ");

	for(--index; index >= 0; --index) {
		nextDigit = convertedNumber[index];
		printf("%c", baseDigits[nextDigit]);
	}
	printf("\n");

	return 0;
	
}
