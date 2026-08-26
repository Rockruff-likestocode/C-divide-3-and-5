// Assignment 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    int num;
	std::cout << "Enter a number: ";
	std::cin >> num;
	if (num % 3 == 0 && num % 5 == 0)
	{
		std::cout << num << "is divisible by both 3 and 5." << std::endl; /* set up divisabilty*/
	}
	else if (num % 3 == 0)
	{
		std::cout << num << "is divisible by 3." << std::endl;
	}
	else if (num % 5 == 0)
	{
		std::cout << num << "is divisible by 5." << std::endl;
	}
	else
	{
		std::cout << num << "is not divisible by 3 or 5." << std::endl;

		int byThree = num / 3;
		int byFive = num / 5;/*Set up variables for the quotients */
	

		if (byThree % 3 == 0)
			std::cout << num << "*3=" << byThree << " is divisible by 3." << std::endl;
	
		if (byThree % 5 == 0)
			std::cout << num << "*3=" << byThree << " is divisible by 5." << std::endl;

		if (byFive % 3 == 0)
			std::cout << num << "*5=" << byFive << " is divisible by 3." << std::endl;
		if (byFive % 5 == 0)
			std::cout << num << "*5=" << byFive << " is divisible by 5." << std::endl;
	}
	return 0;

	
}


