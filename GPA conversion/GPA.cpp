
#include <iostream>
#include <conio.h>
#include <string>
#include <iomanip>
#include <fstream>
#include <cmath>
#include "PottingHeader.h"
#include "functions.h"

using namespace std;


int main() {
	
	getHeading("GPA Letter Conversion");
	
	const int STUDENTS = 10;
	const int GRADES = 10;

	string names[STUDENTS];
	string grades[STUDENTS][GRADES];
	double gpa[STUDENTS];

	getNames(names, STUDENTS);
	getGrades(grades, STUDENTS);
	calcGPA(grades, gpa, STUDENTS);
	displayResults(names, gpa, STUDENTS);

	return 0;

	getClosing();
}