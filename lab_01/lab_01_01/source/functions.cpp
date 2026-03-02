#include "functions.h"

double convertToCelsius(int fahrenheit) {
	return (fahrenheit - 32.0) * (5.0 / 9.0);
}

double calculateAverage(double temperatures[], int n) {
	double sum = 0.0;
	for (int i = 0; i < n; i++) {
		sum += temperatures[i];
	}
	return sum / n;
}
