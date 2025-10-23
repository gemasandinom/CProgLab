#include <math.h>
#include <stdio.h>

int main(void) {
	double number;
	double squareRoot;

	printf("Enter a non-negative number: ");
	scanf("%lf", &number);

	squareRoot = sqrt(number);

	printf("The square root of %.2lf is %.2lf", number, squareRoot);

	return 0;
}
