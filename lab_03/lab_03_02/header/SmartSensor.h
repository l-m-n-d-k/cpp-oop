#ifndef __SMARTSENSOR__H
#define __SMARTSENSOR__H
#include "Sensor.h"

class SmartSensor: public Sensor{
	private:
		int prParam;
	public:
		int puParam;
		SmartSensor(int prParam, int puParam);
		void morphParams(int prParam, int puParam);
		void coutParams();
};
#endif
