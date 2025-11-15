#include <iostream>
#include <conio.h>
#include <string>
#include <iomanip>
#include <fstream>
#include <cmath>
#include "functions.h"
#include "PottingHeader.h"


using namespace std;

int main() {

	getHeading("Temperature Conversion");

	ConvType choice;
	double tempIn, tempOut;

	cout << fixed << setprecision(2); //to show 2 decimal places

	do {
		choice = menu(); // asks user to pick from the menu of conversions

		switch (choice) {
			case CelToFah:
				tempIn = inputTemp("Enter temperature in Celcius: ");
				tempOut = ctoF(tempIn);
				outputGeneric(choice, tempIn, tempOut);
				break;

			case KelToFah:
				tempIn = inputTemp("Enter temperature in Kelvin: ");
				tempOut = ktoF(tempIn);
				outputGeneric(choice, tempIn, tempOut);
				break;

			case FahToCel:
				tempIn = inputTemp("Enter temperature in Fahrenheit: ");
				tempOut = ftoC(tempIn);
				outputGeneric(choice, tempIn, tempOut);
				break;

			case CelToKel:
				tempIn = inputTemp("Enter temperature in Celcius: ");
				tempOut = ctoK(tempIn);
				outputGeneric(choice, tempIn, tempOut);
				break;

			case KelToCel:
				tempIn = inputTemp("Enter temperature in Kelvin ");
				tempOut = ktoC(tempIn);
				outputGeneric(choice, tempIn, tempOut);
				break;

			case FahToKel:
				tempIn = inputTemp("Enter temperature in Fahrenheit: ");
				tempOut = ftoK(tempIn);
				outputGeneric(choice, tempIn, tempOut);
				break;

			case Exit:
				cout << "\nExiting Program.\n";
				break;

			default:
				cout << "\nInvalid Choice, Please try again.";
		}
		cout << endl;
	} while (choice != Exit);

	getClosing();

	return 0;
}
