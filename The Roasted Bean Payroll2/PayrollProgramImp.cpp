 //void getEmployeeInfo(ifstream &inFile, string &tempName, double &tempWage)
//double gettingTips(const int& WEEKS)
//double getMonthlyHours(ifstream& inFile, const int& WEEKS)
//double getMonthlySalary(ifstream& inFile, const int& WEEKS)
//void ownerOutput(ofstream& outFile, const string& tempName, const double& tempGrossPay, const double& tempTips)
//void employeeOutput(ofstream& outFile, const string& tempName, const double& tempGrossPay, const double& tempTips, const bool& salaryEmp, const bool& firstEmp)

#include <iostream>
#include <string>
#include <iomanip>
#include "PottingHeading.h"
#include <fstream>
#include "functions.h"

using namespace std;

void getEmployeeInfo(ifstream &inFile, string &tempName, double &tempWage)
{

	getline(inFile, tempName);
	inFile >> tempWage;
	
}

double gettingTips(const int& WEEKS)
{
	double tips;
	double totalTips = 0;
	string choice{};

	cout << "Did you earn tips for the month? (Yes/No): \n";
	
	cin >> choice;

	if (choice == "Yes" || choice == "yes")
	{
		for (int counter = 0; counter < WEEKS; counter++)
		{
			cout << "Enter the tips for the week " << (counter + 1) << ": $ \n";
		
			cin >> tips;
			totalTips += tips;
		}
	}
	else if (choice == "No" || choice == "no")
	{
		cout << "You do not need to enter anything." << endl;
		return 0.0;
	}
	else
	{
		cout << "Invalid input." << endl;
		return 0.0;
	}
	return totalTips;
}

double getMonthlyHours(ifstream &inFile, const int& WEEKS)
{
	double weeklyHours;
	double totalHours = 0;

	for (int counter = 0; counter < WEEKS; counter++)
	{
		inFile >> weeklyHours;
		totalHours += weeklyHours;
	}
	return totalHours;
}

double getMonthlySalary(ifstream &inFile, const int& WEEKS)
{
	double salary;
	inFile >> salary;

	double monthlySalary = (salary / 52) * WEEKS;

	return monthlySalary;
}

void ownerOutput(ofstream& outFile, const string& tempName, const double& tempGrossPay, const double& tempTips)
{
	outFile << fixed << showpoint << setprecision(2);
	outFile << endl << "Owner's Salary" <<endl;
	outFile << left << setw(20) << "Name";
	outFile << setfill(' ');
	outFile << right << setw(10)<< "Monthly Pay" << "         " << endl;

	outFile << left << setw(20) << tempName << setfill(' ') << setw(10) << tempGrossPay << "           "  << endl;
}

void employeeOutput(ofstream& outFile, const string& tempName, const double& tempGrossPay, const double& tempTips, const bool& salaryEmp, const bool& firstEmp) {

	outFile << fixed << showpoint << setprecision(2);
	if (firstEmp == true)
	{
		outFile << endl << "Hourly Output" << endl;
		outFile << left << setw(20) << "Name";
		outFile << setfill(' ');
		outFile << right << setw(9) << "Monthly Pay" << "         " << "Tips" << "          " << "Total" << endl;
	}
	if (salaryEmp == true)
	{
		outFile << endl << "Salary Output" << endl;
		outFile << left << setw(20) << "Name";
		outFile << setfill(' ');
		outFile << right << setw(9) << "Monthly Pay" << "         " << "Tips" << "          " << "Total" << endl;
	}
	outFile << left << setw(20) << tempName << setfill(' ') << setw(10) << tempGrossPay << "          " << tempTips << "          " << tempGrossPay+tempTips << endl;
	
}
