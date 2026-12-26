// Print an inverted right-angled triangle pattern 
// Input: n = 5 
// Output: 
// ***** 
// **** 
// *** 
// ** 
// *

#include <stdio.h>
int main() {
    int n;
    printf("Enter the height of the inverted triangle: ");
    scanf("%d", &n);
    
    // for(int i = n; i >= 1; i--) {
    //     for(int j = 1; j <= i; j++) {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n - i + 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}