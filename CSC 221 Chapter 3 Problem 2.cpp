/*
File Names: CSC 221 Chapter 3 Problem 2
Programmer: Alexander Balser
Date 2/27/2026

Requirements: Math Tutor Program

This program asks the user to enter two numbers.
The student solves the addition problen and presses 
ENTER to see the correct answer.

*/

#include <iostream>
#include <random>
using namespace std;


int main()
{


// Introductory Remarks
cout <<"Welcome to the Math Tutor Program!\n";
cout <<"Solve the addition problem below.\n\n";

// Random Number Setup
random_device seed;
mt19937 generator (seed());

//Numbers between 100 and 999
uniform_int_distribution<int> randomNum(100, 999);

// Generate Random Numbers
int num1 = randomNum(generator);
int num2 = randomNum(generator);

// Display Problem
cout << "  " << num1 << endl;
cout <<"+ " << num2 << endl;
cout << "_______" << endl;

//Pause
cout << "\nPress ENTER to see the answer.";
cin.ignore();
cin.get();

//Show Answer
cout << "\n   " << num1 << endl;
cout << "+  " << num2 << endl;
cout <<"_______" << endl;
cout << "   " << num1 + num2 << endl;

return 0;



}


