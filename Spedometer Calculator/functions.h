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

double getActualSpeed(double indicatedSpeed, double oldTire, double newTire);
void display(double oldTire, double newTire);
#endif