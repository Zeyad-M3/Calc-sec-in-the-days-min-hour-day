// #42.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{// calc sec in the inbot time
	int NumOfDay;
	int NumOfHour;
	int NumOfMinutes;
	int NumOfSec;

	cout << "Enter Num Of Day: ";
	cin >> NumOfDay;
	cout << "Enter Num Of Hour: ";
	cin >> NumOfHour;
	cout << "Enter Num Of Minutes: ";
	cin >> NumOfMinutes;
	cout << "Enter Num Of Sec: ";
	cin >> NumOfSec;

	float totalsec = (NumOfDay * 24 * 60 * 60) + (NumOfHour * 60 * 60) + (NumOfMinutes * 60 )+ (NumOfSec);

	cout << "Total sec: " << totalsec;



}

