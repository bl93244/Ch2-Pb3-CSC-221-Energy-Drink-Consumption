// Ch2 Pb3 CSC 221 Energy Drink Consumption.cpp : This file contains the 'main' function. Program execution begins and ends there.
/*
Program File Name: Oceanlevels
Programer: Brendan Livingstone
Date: February 2026
Requirements: Write a program that displays information about an energy drink survey.
Pseudocode:
    Output the amount of customers who purchase 1+ energy drink/week and the amount of those customers who prefer orange flavor.
*/

#include <iostream>
#include <cmath>

int main()
{
    std::cout << "In a survey of 16,500 people where 15% of customers purchase 1 or more energy drink a week and 58% prefer citrus flavors, " << "\n" << floor(0.15 * 16500) << " Customers purchase one or more energy drinks per week" << "\n" << floor(0.58 * 0.15 * 16500) << " Prefer citrus flavored energy drinks.";
}

