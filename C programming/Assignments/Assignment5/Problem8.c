// 8. Print a pattern of stars in diamond shape 
// Input: n = 4 
// Output: 
// * 
// ** 
// *** 
// **** 
// *** 
// ** 
// *

#include <stdio.h>
int main() {
    int n;
    printf("Enter the height of the diamond: ");
    scanf("%d", &n);
    
    // Upper half of the diamond
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    // Lower half of the diamond
    for(int i = n - 1; i >= 1; i--) {
        for(int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}