/*
date : 03.11.2025
author : Md. Imran Hossan
Motive : Lab_1 task : C
description : Calculating sum of digits of any number(e.g : Year of Birth)

*/

#define  _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>

int main(void)   // main function( program entry point)
{
	int birthYear, sum = 0 ; //variable
	printf("Enter your birthyear : ");
	scanf("%d", &birthYear);  // 1998
    
    // a+=b === a=a+b;

    sum += birthYear % 10; // Sum = Sum + (birthYear % 10) || Sum = 8
    birthYear /= 10;  // byear = byear/10
    sum += birthYear % 10;
    birthYear /= 10;
    sum += birthYear % 10;
    birthYear /= 10;
    sum += birthYear % 10;
   
    printf(" Sum of the digits = %d", sum);

    getchar(); // character input
    return 0; // Returns value 0 to operating system

}