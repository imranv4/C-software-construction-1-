/*
date : 03.11.2025
author : Md. Imran Hossan
Motive : Lab_1 task : B
description : Arithmetic operations for interger numbers(for user input)

*/

#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>


int main(void)  // main function( program entry point)
{
	int x, y; // variable 

	printf("Simple Calculator:\n");
	printf("-------------------\n");
	printf("1st operand: "); // asking for user input 
	scanf("%d", &x); // user input
	printf("2nd operand: ");
	scanf("%d", &y);
	printf("%d + %d = %d\n", x, y, x + y); // addition
	printf("%d - %d = %d\n", x, y, x - y); // subtraction
	printf("%d * %d = %d\n", x, y, x * y); // multiplication
	printf("%d / %d = %d\n", x, y, x / y); // division
	printf("%d %% %d = %d\n", x, y, x % y); // modulus operation 


	getchar();  // characer input
	return 0;  // Returns value 0 to operating system

}