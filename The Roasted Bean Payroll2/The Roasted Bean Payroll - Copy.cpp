//Assignment 2
//Ann Potting
//The Roasted Bean Payroll Program
//09/17/2025

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

double payRate;
double week = 4;
double salary, cSalary;
double year;
double hourlyTotal;
double salaryTotal;
int main()
{//hourly
	double jPay, nPay, aPay, fPay;
	double jHours, jtotal = 0;
	double nHours, ntotal = 0;
	double aHours, atotal = 0;
	double fHours, ftotal = 0;
	double frWeek, frTotal = 0;
	double cWeek, cTotal = 0;
	cout << fixed << setprecision(2);
	cout << "The Roasted Bean Payroll Program";
	cout << "\n";
	cout << "\n";
	cout << "\n";

	//Jim Holden for loop for hours and pay calc
	cout << "Weekly work entry for Jim Holden" << endl;
	cout << "\n";
	for (int i = 0; i < week; i++) {
		cout << "Enter week " << (i + 1) << ":";
		cin >> jHours;
		jtotal += jHours;
	}
	payRate = 13.25;
	jPay = float(payRate * jtotal);
	cout << "\n";
	
	// Naomi Nagata
	cout << "Weekly work entry for Naomi Nagata" << endl;
	cout << "\n";
	for (int i = 0; i < week; i++) {
		cout << "Enter week " << (i + 1) << ":";
		cin >> nHours;
		ntotal += nHours;
	}
	payRate = 11.75;
	nPay = float (payRate * ntotal);
	cout << "\n";

	// Amos Burton
	cout << "Weekly work entry for Amos Burton" << endl;
	for (int i = 0; i < week; i++) {
		cout << "Enter week " << (i + 1) << ":";
		cin >> aHours;
		atotal += aHours;
	}
	payRate = 11.75;
	aPay = float(payRate * atotal);

	cout << "\n";

	// Frankie Adams
	cout << "Weekly work entry for Frankie Adams" << endl;
	for (int i = 0; i < week; i++) {
		cout << "Enter week " << (i + 1) << ":";
		cin >> fHours;
		ftotal += fHours;
	}
	payRate = 14.65;
	fPay = float(payRate * ftotal);

	cout << "\n";
	cout << "\n";
	cout << "\n";
	cout << "\n";
	cout << "\n";
	cout << "\n";
	// Salary 
	

	// Fred Johnson
	cout << "Weekly work entry for Fred Johnson" << "\n" << "Enter a 1 for worked and a 0 for vacation" << "\n" << endl;
	for (int i = 0; i < week; i++) {
		cout << "Enter week " << (i + 1) << ":";
		cin >> frWeek;
		frTotal += frWeek;
	}
	year = 41300;
	
	salary = (year / 52) * 4;
	cout << "\n";

	//Chrisjen Avasarala
	cout << "Weekly work entry for Chrisjen Avasarala" << "\n" << "Enter a 1 for worked and a 0 for vacation" << "\n " << endl;
	for (int i = 0; i < week; i++) {
		cout << "Enter week " << (i + 1) << ":";
		cin >> cWeek;
		cTotal += cWeek;
	}
	year = 39800;
	cSalary = (year / 52) * 2;

	hourlyTotal = jPay + nPay + aPay + fPay;
	salaryTotal = salary + cSalary;
	cout << "\n";
	cout << "The Hourly Output";
	cout << "\n"; 
	cout << left << setw(20) << "Name";
	cout << "          ";
	cout << right << setw(9) << "Monthly Pay" << endl;
	cout << left << setw(20) << "Jim Holden";
	cout << "          ";
	cout << "$" << setfill('*') << right << setw(9) << fixed << setprecision(2) << jPay << setfill(' ') << endl;
	cout << left << setw(20) << "Naomi Nagata";
	cout << "          ";
	cout << "$" << setfill('*') << right << setw(9) << fixed << setprecision(2) << nPay << setfill(' ') << endl;
	cout << left << setw(20) << "Amos Burton";
	cout << "          ";
	cout << "$" << setfill('*') << right << setw(9) << fixed << setprecision(2) << aPay << setfill(' ') << endl;
	cout << left << setw(20) << "Frankie Adams";
	cout << "          ";
	cout << "$" << setfill('*') << right << setw(9) << fixed << setprecision(2) << fPay << setfill(' ') << endl;
	cout << "\n";
	cout << "The total wages for hourly employees this month is : $" << fixed<< setprecision(2) << hourlyTotal << endl;
	cout << "\n";
	cout << "\n";
	cout << "The Salary Output \n";
	cout << left << setw(20) << "Fred Johnson";
	cout << "          ";
	cout << "$" << setfill('*') << right << setw(9) << fixed << setprecision(2) << salary << setfill(' ') << endl;
	cout << left << setw(20) << "Chrisjen Avasarala";
	cout << "          ";
	cout << "$" << setfill('*') << right << setw(9) << fixed << setprecision(2) << cSalary << setfill(' ') << endl;
	cout << "\n";
	cout << "The total wages paid for salary employees this month is : $" << fixed << setprecision(2) << salaryTotal << endl;
	cout << " ";
	cout << "The total wages paid for ALL employees this month is : $" << fixed << setprecision(2) << (salaryTotal + hourlyTotal) << endl;
	cout << " ";
	
	return 0;
}