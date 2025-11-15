#pragma once
#ifndef _Functions_imp
#define _Functions_imp

#include <iostream>
#include <conio.h>
#include <string>
#include <iomanip>
#include <fstream>
#include <cmath>

using namespace std;

const int STUDENTS = 10;
const int GRADES = 10;

void getNames(string names[], int size);
void getGrades(string grades[][GRADES], int size);
double letterToGPA(const string& letter);
void calcGPA(string grades[][GRADES], double gpa[], int size);
void displayResults(const string names[], const double gpa[], int size);

#endif