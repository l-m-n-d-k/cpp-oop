#include "SmartSensor.h"
#include <iostream>	
using namespace std;

SmartSensor::SmartSensor(int prParam, int puParam) 
	: Sensor(prParam, puParam) 
	{
		this->prParam = prParam;
		this->puParam = puParam;
	}

void SmartSensor::morphParams(int prParam, int puParam) {
	this->prParam = prParam;
	this->puParam = puParam;
}

void SmartSensor::coutParams() {
	cout << "SmartSensor: " << prParam << " " << puParam << endl;
}
