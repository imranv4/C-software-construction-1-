/*
date : 03.11.2025
author : Md. Imran Hossan
Motive : Lab_1 task : A
description : Arithmetic operations for interger numbers(for assigned values)

*/

#include<stdio.h>

int main(void) // main function( program entry point)
{
	int x=7, y=3; // assigned values

	printf("Simple Calculator:\n"); 
	printf("-------------------\n");
	printf("1st operand: %d\n", x);
	printf("2nd operand: %d\n\n", y);
	printf("%d + %d = %d\n", x, y, x + y); //addition
	printf("%d - %d = %d\n", x, y, x - y); // subtraction
	printf("%d * %d = %d\n", x, y, x * y); // multiplication
	printf("%d / %d = %d\n", x, y, x / y); // division
	printf("%d %% %d = %d\n", x, y, x % y); // modulus operation

	getchar(); // character input

	return 0; // Returns value 0 to operating system

}