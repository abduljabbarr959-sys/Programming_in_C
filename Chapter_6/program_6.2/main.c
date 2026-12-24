#include <stdio.h>

int main(void)
{
	int ratingCounters[11], response;

	for( int i = 1; i <= 10; ++i){
		ratingCounters[i] = 0;
	}
	
	printf("Enter your response: \n");

	for( int j = 1; j <= 20; ++j) {
		scanf("%i", &response);

		if ( response < 1 || response > 10){
			printf("Bad response: %i\n", response + 1);
		}
		else {
			++ratingCounters[response];
		}
	}

	printf("\n\nRating	Number of Responses\n");
	printf("----- -------------------\n");

	for(int k = 1; k <= 10; ++k){
		printf("%4i%14i\n", k, ratingCounters[k]);
	}

	return 0;
}
