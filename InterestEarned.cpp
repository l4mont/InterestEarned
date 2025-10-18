// InterestEarned.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// Pseudocode:
//Start:Display "Enter principal amount:"
//      Read prinicipal
//      Display "Enter annual interest rate (in%):"
//      Read rate
//      Display "Enter number of times interest is compounded per year:"
//      Read timesCompounded
//      Display "Enter number of years:"
//      Read years
//      Convert rate to decimal: rate = rate / 100 
//      Calculate amount = principal * (1 + rate / timesCompounded)^(timesCompounded * years)
//      Display "The amount after "years " is : $" amount
//End:
#include <iostream>
#include <cmath>   // for pow()

int main()
{
	double principal, rate;
	int timesCompounded, years;
// Get user input 
	std::cout << "Enter principal amount: ";
	std::cin >> principal;
	std::cout << "Enter annual interest rate (in %): ";
	std::cin >> rate;
	std::cout << "Enter number of times interest is compounded per year: ";
	std::cin >> timesCompounded;
	std::cout << "Enter number of years: ";
	std::cin >> years;
// Convert rate to decimal
	rate = rate / 100;
//Calculate compound interest
	double amount = principal * pow(1 + rate / timesCompounded, timesCompounded * years);
//Display Results
	std::cout << "The amount after " << years << " years is : $" << amount << "\n";

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
