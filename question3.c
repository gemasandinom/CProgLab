#include <stdio.h>

int main(void) {
	double a, b;
	printf("Enter two numbers: ");
	scanf("%lf %lf", &a, &b);

	double sum = a + b;
	double product = a * b;

	printf("The sum is %.2f\n", sum);
	printf("The product is %.3f\n", product);
	return 0;
}
