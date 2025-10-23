#include <stdio.h>
#include <math.h>

int main(void) {
	double a, b, c;
	printf("Enter three coefficients: ");
	scanf("%lf %lf %lf", &a, &b, &c);

	double d = b * b - 4 * a * c;
	double r1, r2;

	if (d > 0) {
		r1 = -b + sqrt(d) / (2 * a);
		r2 = -b - sqrt(d) / (2 * a);
		printf("The real roots are %.2lf %.2lf", r1, r2);
	} else if (d == 0) {
		r1 = -b / (2 * a);
		r2 = -b / (2 * a);
		printf("The roots are equal and are %.2lf %.2lf", r1, r2);
	} else {
		printf("The roots are imaginary");
	}

	return 0;
}
