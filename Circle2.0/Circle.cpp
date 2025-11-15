//Assignment 3
//Ann Potting
//Area or Circumfrence Calculator
//09/23/2025

#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <string>

using namespace std; 


int main()
{
    double radius;
    double circumference;
    double area;
    double choice;

    std::cout << "Welcome to the Circle Calculator!\n";
    std::cout << "\n" << endl;
    std::cout << "Choose an option: \n";     // Menu Options for getting the choice
    std::cout << "1. Find Area of a circle \n";
    std::cout << "2. Find Circumfrence of a circle \n";
    std::cout << "\n" << endl;
    std::cout << "Enter your choice! \n";
    std::cin >> choice;
    
    if (choice == 1) {
        std::cout << "You picked find the Area!\n";
        cout << "Enter the radius: "; //Getting radius input
        cin >> radius;
        cout << endl;

        area = M_PI * radius * radius; //area equation
        cout << "Area = " << area << endl;
        }
    else if (choice == 2) {
        std::cout << "You picked find the Circumfrence! \n";
        cout << "Enter the radius: "; //Radius input for the Circumference
        cin >> radius;
        cout << endl;

        circumference = 2 * M_PI * radius; //circumference equation
        cout << "Circumference = " << circumference << endl;
        }
    else { //If the option is not a 1 or 2
        std::cout << "You entered an invalid option. It needs to be 1 or 2.";
    }
    std::cout << "Exiting calculating program." << endl;
    std::cout << "\n" << endl;
    return 0;
}
