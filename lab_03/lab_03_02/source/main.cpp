#include <iostream>
#include "Sensor.h"
#include "SmartSensor.h"
using namespace std;

int main()
{
	int a, b;
	
	if (!(cin >> a >> b)) return 0;
	
	SmartSensor obj(a, b);
	
	obj.Sensor::coutParams();
	obj.coutParams();
	
	cin >> b;
	obj.puParam = b;
	obj.Sensor::puParam = b;
	
	obj.coutParams();
	obj.Sensor::coutParams();
	
	cin >> a >> b;
	if (a > 0){
		obj.morphParams(a + 1, b+1);
		obj.Sensor::morphParams(a - 1, b - 1);
		obj.coutParams();
		obj.Sensor::coutParams();
	}
	else{
		obj.Sensor::morphParams(a + 1, b + 1);
		obj.morphParams(a - 1, b-1);
		obj.Sensor::coutParams();
		obj.coutParams();
	}
	return 0;
}
