// Interest.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    //variables
	double principal, rate, amount;
	int compoundtimes;
	//user input
	cout << "Enter the principal amount: ";
	cin >> principal;

	cout << "Enter the rate of interest (in percentage): ";
	cin >> rate;

	cout << "Enter the number of times interest is compounded per year: ";
	cin >> compoundtimes;

	//calculate amount
	amount = principal * pow((1 + (rate / 100) / compoundtimes), compoundtimes);

	//display
	cout << "\nInterest Rate: " << rate * 100 << "%" << endl;
	cout << "Time Compounded: " << compoundtimes << endl;
	cout << "Principal Amount: $" << principal << endl;
	cout << "Amount after Interest: $" << amount << endl;

	return 0;
}

