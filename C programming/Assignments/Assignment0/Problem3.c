//  Write a C program to convert temperature from Celsius to Fahrenheit using the 
// formula: 
// F = (C *9/5) + 32

#include <stdio.h>

int main() {
    float celsius = 5.0;
    float fahrenheit = (celsius * 9.0/5.0) + 32.0;
    printf("The temperature in Fahrenheit is %.2f\n", fahrenheit);
    return 0;
}