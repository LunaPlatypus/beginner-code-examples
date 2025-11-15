#include <iostream>
#include <string>
#include <fstream>
#include <cmath>
#include "PottingHeading.h"
#include "functions.h"

using namespace std;


void main()
{
	
	double wageRate, totalTips, totalHours, monthlyOwnerPay, hourlyEmp1MonthlyGrossPay,
		hourlyEmp2MonthlyGrossPay, hourlyEmp3MonthlyGrossPay, hourlyEmp4MonthlyGrossPay, salaryMan1GrossPay, salaryMan2GrossPay, totalHourlyPay = 0.0, totalSalaryPay = 0.0, totalGrossPay = 0.0;
	string owner = " ", hourlyEmp1 = " ", hourlyEmp2 = " ", hourlyEmp3 = " ", hourlyEmp4 = " ", salaryMan1 = " ", salaryMan2 = " ";
	
	const int WEEKS = 4;
	
	
	ifstream payrollInFile;
	ofstream payrollOutFile;

	payrollInFile.open("inFile.dat");
	payrollOutFile.open("outFile.dat");

	getHeading("The Roasted Bean Payroll");
	outputHeading(payrollOutFile, "The Roasted Bean Payroll");

	//Owner start
	getline(payrollInFile, owner);
	monthlyOwnerPay = getMonthlySalary(payrollInFile, WEEKS);
	totalTips = gettingTips(WEEKS);
	ownerOutput(payrollOutFile, owner, monthlyOwnerPay, totalTips);
	payrollInFile.ignore(100, '\n');
	

	//Jim Holden
	getEmployeeInfo(payrollInFile, hourlyEmp1, wageRate);
	payrollInFile.ignore(100, '\n');
	totalHours = getMonthlyHours(payrollInFile, WEEKS);
	totalTips = gettingTips(WEEKS);
	hourlyEmp1MonthlyGrossPay = wageRate * totalHours;
	totalHourlyPay += hourlyEmp1MonthlyGrossPay;
	employeeOutput(payrollOutFile, hourlyEmp1, hourlyEmp1MonthlyGrossPay, totalTips, false, true);
	payrollInFile.ignore(100, '\n');

	
	//Naomi Nagata
	getEmployeeInfo(payrollInFile, hourlyEmp2, wageRate);
	payrollInFile.ignore(100, '\n');
	totalHours = getMonthlyHours(payrollInFile, WEEKS);
	totalTips = gettingTips(WEEKS);
	hourlyEmp2MonthlyGrossPay = wageRate * totalHours;
	totalHourlyPay += hourlyEmp2MonthlyGrossPay;
	employeeOutput(payrollOutFile, hourlyEmp2, hourlyEmp2MonthlyGrossPay, totalTips, false, false);
	payrollInFile.ignore(100, '\n');



	//Amos Burton
	getEmployeeInfo(payrollInFile, hourlyEmp3, wageRate);
	payrollInFile.ignore(100, '\n');
	totalHours = getMonthlyHours(payrollInFile, WEEKS);
	totalTips = gettingTips(WEEKS);
	hourlyEmp3MonthlyGrossPay = wageRate * totalHours;
	totalHourlyPay += hourlyEmp3MonthlyGrossPay;
	employeeOutput(payrollOutFile, hourlyEmp3, hourlyEmp3MonthlyGrossPay, totalTips, false, false);
	payrollInFile.ignore(100, '\n');



	//Frankie Adams
	getEmployeeInfo(payrollInFile, hourlyEmp4, wageRate);
	payrollInFile.ignore(100, '\n');
	totalHours = getMonthlyHours(payrollInFile, WEEKS);
	totalTips = gettingTips(WEEKS);
	hourlyEmp4MonthlyGrossPay = wageRate * totalHours;
	totalHourlyPay += hourlyEmp4MonthlyGrossPay;
	employeeOutput(payrollOutFile, hourlyEmp4, hourlyEmp4MonthlyGrossPay, totalTips, false, false);
	payrollInFile.ignore(100, '\n');

	payrollOutFile << "\nTotal Monthly Pay for Hourly Employees (excluding tips): $" << totalHourlyPay << endl;

	//Fred Johnson
	getline(payrollInFile, salaryMan1);
	totalTips = gettingTips(WEEKS);
	salaryMan1GrossPay = getMonthlySalary(payrollInFile, WEEKS);
	totalSalaryPay += salaryMan1GrossPay;
	employeeOutput(payrollOutFile, salaryMan1, salaryMan1GrossPay, totalTips, true, false);
	payrollInFile.ignore(100, '\n');

	//Chrisjen Avasarala
	getline(payrollInFile, salaryMan2);
	totalTips = gettingTips(WEEKS);
	salaryMan2GrossPay = getMonthlySalary(payrollInFile, WEEKS);
	totalSalaryPay += salaryMan2GrossPay;
	employeeOutput(payrollOutFile, salaryMan2, salaryMan2GrossPay, totalTips, false, false);
	payrollInFile.ignore(100, '\n');

	payrollOutFile << "\nTotal Monthly Pay for Salaried Employees (excluding tips): $" << totalSalaryPay << endl;

	totalGrossPay = totalHourlyPay + totalSalaryPay;

	payrollOutFile << "\n Total Monthly Pay for All Employees (excluding tips): $" << totalGrossPay << endl;
	}

