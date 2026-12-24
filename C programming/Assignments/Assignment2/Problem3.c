// 3. Write a program to find greatest of three numbers using nested if-else.
#include <stdio.h>
int main() {
    int num1 = 10; 
    int num2 = 20; 
    int num3 = 15; 

   
    if (num1 >= num2) {
        if (num1 >= num3) {
            printf("The greatest number is: %d\n", num1);
        } else {
            printf("The greatest number is: %d\n", num3);
        }
    } else {
        if (num2 >= num3) {
            printf("The greatest number is: %d\n", num2);
        } else {
            printf("The greatest number is: %d\n", num3);
        }
    }

    return 0;
}