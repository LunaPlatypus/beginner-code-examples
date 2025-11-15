#include <iostream>
#include <conio.h>
#include <string>
#include <iomanip>
#include <fstream>
#include <cmath>
#include "PottingHeader.h"
#include "functions.h"

using namespace std;

//Gets students names from file
void getNames(string names[], int size) {
	ifstream nameFile("names.txt");
	if (!nameFile) {
		cout << "Error opening name file.\n";
		exit(1);
	}
	for (int i = 0; i < size; i++) {
		getline(nameFile, names[i]);
	}
	nameFile.close();
}

//Gets students grades from file
void getGrades(string grades[][GRADES], int size) {
	ifstream gradeFile("Grades.txt");
	if (!gradeFile) {
		cout << "Error opening grades.\n";
		exit(1);
	}
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < GRADES; j++) {
			gradeFile >> grades[i][j];
		}
	}
	gradeFile.close();
}

//converts from letter to GPA
double letterToGPA(const string& letter) {
	if (letter == "A" || letter == "a") return 4.0;
	else if (letter == "B" || letter == "b") return 3.0;
	else if (letter == "C" || letter == "c") return 2.0;
	else if (letter == "D" || letter == "d") return 1.0;
	else if (letter == "F" || letter == "f") return 0.0;
	else return 0.0; //default if invalid
}

// calculates overall GPA for each student
void calcGPA(string grades[][GRADES], double gpa[], int size) {
	for (int i = 0; i < size; i++) {
		double sum = 0;
		for (int j = 0; j < GRADES; j++) {
			sum += letterToGPA(grades[i][j]);
		}
		gpa[i] = sum / GRADES;
	}
}

//Will display the output
void displayResults(const string names[], const double gpa[], int size) {
	ofstream outFile("GPAOut.txt");
	if (!outFile) {
		cout << "Error opening GPAOut.txt.";
		return;
	}
	outputHeading(outFile, "GPA Conversion");

	cout << fixed << setprecision(2);
	outFile << fixed << setprecision(2);

	cout << left << setw(20) << "Student Name " << right << setw(8) << "GPA" << endl;
	cout << string(28, '-') << endl;

	outFile << left << setw(20) << "Student Name " << right << setw(8) << "GPA" << endl;
	outFile << string(28, '-') << endl;

	for (int i = 0; i < size; i++) {
		cout << left << setw(20) << names[i] // names on the left
			<< right << setw(8) << gpa[i] // gpa on the right
			<< endl;

		outFile << left << setw(20) << names[i] // names on the left
			<< right << setw(8) << gpa[i] // gpa on the right
			<< endl;
	}
	outFile.close();
}