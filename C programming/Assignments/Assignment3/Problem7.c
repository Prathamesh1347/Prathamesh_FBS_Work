// 7 Find factorial of given number. 
// Input: n = 5 
// Output: 120 
#include<stdio.h>
int main(){
    int n=5;
    // printf("Enter a number: ");  
    // scanf("%d",&n);
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    printf("Factorial of %d is %d",n,fact);
    return 0;
}