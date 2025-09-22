/*
File name: ch3ex19.cpp
Github URL: https://github.com/clk2039/ch3ex19.git
Programmer: Kit Miller
Date: September 2025
Requirements: Write a program that asks for the user's loan amount, interest rate, and the number of payments.
The program should then display the input along with monthly payment, amount paid back, and interest paid.

*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{

	// Variable declarations
	double loanAmount, interestRate;
	int numberPayments;

	// Input from user
	cout << "How much is your loan amount? ";
	cin >> loanAmount;
	cout << "What is the percentage of your interest rate? ";
	cin >> interestRate;
	cout << "How many months is your loan term? ";
	cin >> numberPayments;

	// Convert the interest rate from a percentage to a decimal
	double monthlyInterestRate = (interestRate / 100.0) / 12;

	// Calculate monthly payment using the formula
	double monthlyPayment = (loanAmount * monthlyInterestRate) / (1 - pow(1 + monthlyInterestRate, -numberPayments));
	double totalPaidBack = monthlyPayment * numberPayments;
	double interestPaid = totalPaidBack - loanAmount;

	// Output results
	cout << fixed << setprecision(2);
	cout << setw(10) << "\nLoan Amount: $" << loanAmount << endl;
	cout << setw(10) << "Interest Rate: " << interestRate << "%" << endl;
	cout << setw(10) << "Number of Payments: " << numberPayments << endl;
	cout << setw(10) << "Monthly Payment: $" << monthlyPayment << endl;
	cout << setw(10) << "Amount Paid Back: $" << totalPaidBack << endl;
	cout << setw(10) << "Interest Paid: $" << interestPaid << endl;

	return 0;

}

