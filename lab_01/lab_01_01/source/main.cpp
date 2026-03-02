#include <stdlib.h>
#include <stdio.h>
#include <iostream>
#include "functions.h"
	
using namespace std;

int main() {
	int n;
	if (!(cin >> n) || n < 7 || n > 30) {
		cout << "n is wromg" << endl;
		return 0;
	}
	
	double tempratures[30];
	int fahrenheit;
	
	for (int i = 0; i < n; i++) {
		cin >> fahrenheit;
		tempratures[i] = convertToCelsius(fahrenheit);
	}
	
	cout << "Temperature data: ";
	for (int i = 0; i < n; i++) {
		cout << tempratures[i] << (i == n - 1 ? "" : "");
		
		if (i < n - 1) {
			cout << " ";
		}
	}
	cout << endl;
	
	double avg = calculateAverage(tempratures, n);
	cout << "Average temperature: " << avg << endl;
	
	return 0;
}
