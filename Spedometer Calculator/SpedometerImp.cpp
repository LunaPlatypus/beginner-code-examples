

#include <iostream>
#include <string>
#include <iomanip>
#include "PottingHeading.h"
#include <fstream>
#include <cmath>
#include "functions.h"

using namespace std;

// forumlar: tireRatio = newTireSize / oldTireSize  What that means is that if we have a tire diameter that is 30” (inches) and we increase the size to 33” we 
// have a 10% increase in size therefore our speedometer will also be off by that same 10%.

double getActualSpeed(double indicatedSpeed, double oldTire, double newTire) {
	double ratio = newTire / oldTire;
	return indicatedSpeed * ratio;
	

}

void display(double oldTire, double newTire){
	cout << fixed << setprecision(1);
	for (int speed = 10; speed <= 100; speed += 10) {
		double actualSpeed = getActualSpeed(speed, oldTire, newTire);
		cout << "When you are going " << speed << " you are really going: " << actualSpeed << endl;
	}


}