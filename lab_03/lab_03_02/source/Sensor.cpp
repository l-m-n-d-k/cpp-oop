#include "Sensor.h"
#include <iostream>
	
using namespace std;

void Sensor::xThreeParam(int newPrParam) {
	prParam = 3 * newPrParam;
}

Sensor::Sensor(int prParam, int puParam) {
	xThreeParam(prParam);
	this->puParam = puParam;
}

void Sensor::morphParams(int prParam, int puParam) {
	xThreeParam(prParam);
	this->puParam = puParam;
}

void Sensor::coutParams() {
	cout << "Sensor: " << prParam << " " << puParam << endl;
}
