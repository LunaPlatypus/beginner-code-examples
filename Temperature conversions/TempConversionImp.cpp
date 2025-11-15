#include <iostream>
#include <conio.h>
#include <string>
#include <iomanip>
#include <fstream>
#include <cmath>
#include "functions.h"

double ctoF(double C) {
return (9.0 / 5.0) * C + 32;
}

double ktoF(double K) {
return (9.0 / 5.0 * (K - 273) + 32);
}

double ftoC(double F) {
	return 5.0 / 9.0 * (F - 32);
}


double ctoK(double C) {
	return C + 273;
}


double ktoC(double K) {
return K - 273;
}


double ftoK(double F) {
return 5.0 / 9.0 * (F - 32) + 273;

}

ConvType menu() {
	int input;

	cout << "\nTemperature Conversion Menu:\n";
	cout << "0. Celsius to Fahrenheit\n";
	cout << "1. Kelvin to Fahrenheit\n";
	cout << "2. Fahrenheit to Celsius\n";
	cout << "3. Celsius to Kelvin\n";
	cout << "4. Kelvin to Celsius\n";
	cout << "5. Fahrenheit to Kelvin\n";
	cout << "6. Exit\n";
	cout << "Enter your choice: ";
	cin >> input;

	return static_cast<ConvType>(input);
}

double inputTemp(string prompt) {
	double temp;
	cout << prompt;
	cin >> temp;
	return temp;
}

void outputGeneric(ConvType type, double tempIn, double tempOut){
	cout << "\n Result: ";
	switch (type) {
		case CelToFah:
			cout << tempIn << "C = " << tempOut << "F";
			break;

		case KelToFah:
			cout << tempIn << "K = " << tempOut << "F";
			break;

		case FahToCel:
			cout << tempIn << "F = " << tempOut << "C";
			break;

		case CelToKel:
			cout << tempIn << "C = " << tempOut << "K";
			break;

		case KelToCel:
			cout << tempIn << "K = " << tempOut << "C";
			break;

		case FahToKel:
			cout << tempIn << "F = " << tempOut << "K";
			break;

		case Exit:
			cout << "\nExiting Program.\n";
			break;

		default:
			cout << "Unknown conversion Type.";
		}
	cout << endl;
}