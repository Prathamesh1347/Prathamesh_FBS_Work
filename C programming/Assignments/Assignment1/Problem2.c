// 2. Write a program to check given 3 digit number is pallindrome or not. 

#include <stdio.h>
int main() {
    int num = 121; // Example 3-digit number
    int originalNum = num;
    int reversedNum = 0;

    // Reverse the number
    reversedNum = (num % 10) * 100 + ((num / 10) % 10) * 10 + (num / 100);

    // Check if the original number is equal to the reversed number
    if (originalNum == reversedNum) {
        printf("%d is a palindrome.\n", originalNum);
    } else {
        printf("%d is not a palindrome.\n", originalNum);
    }

    return 0;
}