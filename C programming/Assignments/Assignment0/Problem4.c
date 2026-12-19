// 4. Write a C program to swap two numbers using a temporary third variable. 
#include <stdio.h>

int main() {
    int i = 5;
    int j = 8;
    int temp;
    temp = i;
    i = j;
    j = temp;
    printf("The values after swapping are: %d and %d\n", i, j);
    return 0;
}