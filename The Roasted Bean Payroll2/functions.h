//#pragma once
#ifndef _Functions_imp
#define _Functions_imp

#include <iostream>
#include <conio.h>
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

void getEmployeeInfo(ifstream &inFile, string &tempName, double &tempWage);
double gettingTips(const int& WEEKS);
double getMonthlyHours(ifstream &inFile, const int& WEEKS);
double getMonthlySalary(ifstream &inFile, const int& WEEKS);
void ownerOutput(ofstream& outFile, const string& tempName, const double& tempGrossPay, const double& tempTips);
void employeeOutput(ofstream& outFile, const string& tempName, const double& tempGrossPay, const double& tempTips, const bool& salaryEmp, const bool& firstEmp);

#endif