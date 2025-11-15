//to ignore some of the warnings
#define _CRT_SECURE_NO_WARNINGS  //talk to them about what this does

#include <iostream>
#include <conio.h>
#include <chrono>
#include <ctime>
#include <fstream>
#include "Potting.h" 

using namespace std;

// Global Variables
string firstName = "Ann";
string lastName = "Potting";

void getHeading(string RandomArray)
{
	string assignment = "Random Number Counter";
	cout << "\n\n  " << getFullName();
	cout << "\n  C++ Programming 9\n  " << assignment << endl << endl;
	return;
}


void outputHeading(ofstream& outFile, string x)
{
	string assignment = x;
	outFile << getFullName();
	outFile << "\nC++ Programming 7\n" << assignment << endl << endl;
}

void getClosing()
{
	auto timenow = chrono::system_clock::to_time_t(chrono::system_clock::now());
	cout << "\n\n  Program ended" << " at " << ctime(&timenow);
	cout << "\n  Press the Enter key to continue.\n\n";
	cin.get();
}

void outputClosing(ofstream& outFile)
{
	auto timenow = chrono::system_clock::to_time_t(chrono::system_clock::now());
	outFile << "\n\nProgram ended" << " at " << ctime(&timenow);
}

string getFirstName()
{
	return firstName;
}

string getLastName()
{
	return lastName;
}

string getFullName()
{
	return getFirstName() + " " + getLastName();
}