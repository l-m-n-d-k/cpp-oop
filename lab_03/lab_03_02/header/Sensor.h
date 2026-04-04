#ifndef __SENSOR__H
#define __SENSOR__H

class Sensor{
	private:
		int prParam;
		void xThreeParam(int newPrParam);
	public:
		int puParam;
		Sensor(int prParam, int puParam);
		void morphParams(int prParam, int puParam);
		void coutParams();
};
#endif
