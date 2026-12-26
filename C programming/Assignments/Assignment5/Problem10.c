// 10. Print a hollow square with diagonal pattern 
// Input: n = 5 
// Output: 
// *  *  *  *  * 
// *  *        *  
// *     *     *
// *        *  *
// *  *  *  *  *    

#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of the hollow square with diagonal: ");
    scanf("%d", &n);
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            // if(i == 0 || i == n - 1 || j == 0 || j == n - 1 || i == j || j == n - i - 1) {
            if(i == 0 || i == n - 1 || j == 0 || j == n - 1 || i == j ) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
    
    return 0;
}