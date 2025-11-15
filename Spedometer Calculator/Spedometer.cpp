

#include <iostream>
#include <string>
#include <iomanip>
#include "PottingHeading.h"
#include <fstream>
#include <cmath>
#include "functions.h"

using namespace std;


int main() {

	double oldTire, newTire;

	string choice{};

	cout << "Would you like to use the spedometer calculator? (Y/N): \n" << endl;
	cin >> choice;

	while (choice == "Y" || choice == "y")
	{
		cout << "Please input your old tire size: \n";
		cin >> oldTire;
		cout << "Please input your new tire size: \n";
		cin >> newTire;

		cout << endl;

		display(oldTire, newTire);

		cout << "Do you want to use this tire conversion calculator again?";
		cin >> choice;
		cout << endl;
	}
	cout << "Good bye! \n";
	return 0;
}