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

enum ConvType { CelToFah, KelToFah, FahToCel, CelToKel, KelToCel, FahToKel, Exit };
ConvType menu();
double ctoF(double C);
double ktoF(double K);
double ftoC(double F);
double ctoK(double C);
double ktoC(double K);
double ftoK(double F);
double inputTemp(string prompt);
void outputGeneric(ConvType, double tempIn, double tempOut);

#endif