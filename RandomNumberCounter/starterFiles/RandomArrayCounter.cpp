#include <iostream>		/* cin & cout */
#include <conio.h>		/* _getch */
#include <time.h>       /* time */
#include "Potting.h"  /*Heading for myself*/

using namespace std;

// Headers
void fillTheArray(int iTempArray[], int sIZE);
bool linearSearchOne(int eNTRY, int iTempArray[], int SIZE);
int linearSearchTwo(int eNTRY, int iTempArray[], int SIZE);
void programOutput(bool bTempDoesItExist, int iHowMany);

int itterations;


void main() {
	
	getHeading("Random Number Counter");

	const int SIZE = 100000;
	const int ENTRY = 1320;

	bool bDoesItExist;
	int iCounter = 0, iLocation = -1, iHowMany = 0;

	int iNumArray[SIZE];

	/* REQUIRED: Array as an agreement comment
	This array calls and stores random integers to see how many times a number is called into the array.


	*/
	fillTheArray(iNumArray, SIZE);
	cout << "The array is filled" << endl << endl;
	cout << "\npress anyKey to begin..." << endl;
	_getch();

	for (int i = 0; i < SIZE; i++) {
		iCounter++;
		if (iNumArray[i] == ENTRY) {
			iLocation = i;
			break;
		}
	}
	bDoesItExist = linearSearchOne(ENTRY, iNumArray, SIZE);

	for (int i = 0; i < SIZE; i++) {
		iCounter++;
		if (iNumArray[i] == ENTRY)
			iHowMany++;
	}

	iHowMany = linearSearchTwo(ENTRY, iNumArray, SIZE);

	programOutput(bDoesItExist, iHowMany);
	cout << "The amount of iterations are " << iCounter << endl;

	cout << "\n\npress anyKey to end..." << endl;
	_getch();

	getClosing();
}//end of main


void fillTheArray(int iTempArray[], int SIZE) {
	int index;
	const int RANGE = 2500;

	/* REQUIRED: Why do we have to initialize random seed to get a random number?
	Initializing the random seed activates the starting point or initial number for the random generated numbers and if you don't call it then
	the numbers called each time would be the same. 

	*/
	srand(time(NULL));

	// Variable with all CAPITAL letters are considered constants
	for (index = 0; index <= SIZE - 1; index++)
	{
		iTempArray[index] = rand() % RANGE;
	}
}//end of fill the array


bool linearSearchOne(int ENTRY, int iTempArray[], int SIZE) {
	
	bool bTempDoesItExist = false;
	for (int i = 0; i <= SIZE; i++) {
		if (iTempArray[i] == ENTRY) {
			bTempDoesItExist = true;
			
		}
	}


	return bTempDoesItExist;
}//end of linear search one


int linearSearchTwo(int ENTRY, int iTempArray[], int SIZE) {
	
	int iHowMany = 0;
	for (int i = 0; i <= SIZE; i++) {
		if (iTempArray[i] == ENTRY)
			iHowMany++;
	}

	return iHowMany;
}//end of linear search two


void programOutput(bool bTempDoesItExist, int iHowMany) {
	cout << "The search results:\n" << endl;

	if (bTempDoesItExist) {
		cout << "The value exists in the Array.";
		cout << "It appears " << iHowMany << "time(s) in the Array." << endl;
	}
	else{
		cout << "The value does not exist in the Array." << endl;
	}
}//end of program output

