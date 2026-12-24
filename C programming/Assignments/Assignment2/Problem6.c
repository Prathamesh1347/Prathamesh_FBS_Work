// 6. Accept a number and check if it is divisible by 3, 5, or both. 
// (Print "Divisible by 3 but not by 5" or "Divisible by 5 but not by 3" or "Divisible by 
// both" or” Divisible by None”) 
#include <stdio.h>
int main() {
    int number = 15; 

    if (number % 3 == 0 && number % 5 == 0) {
        printf("Divisible by both\n");
    } else if (number % 3 == 0) {
        printf("Divisible by 3 but not by 5\n");
    } else if (number % 5 == 0) {
        printf("Divisible by 5 but not by 3\n");
    } else {
        printf("Divisible by None\n");
    }

    return 0;
}