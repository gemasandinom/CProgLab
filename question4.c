#include <stdio.h>

float toKelvin(float celsius) {
	float kelvin = celsius + 273.15f;
	printf("Kelvin: %.4f\n", kelvin);
	return kelvin;
}

int main(void) {
	float c;
	printf("Enter a temperature in Celsius: ");
	scanf("%f", &c);
	toKelvin(c);
	return 0;
}

