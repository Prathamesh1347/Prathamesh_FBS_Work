// 10 Find Sum of first and last digit of given number. 
// Input: n = 12345 
// Output: 6 (1 + 5)

#include<stdio.h>
int main(){
    // int n;
    // printf("Enter a number: ");
    // scanf("%d",&n);
    int n=12345;
    int first,last;
    last=n%10;
    while(n>=10){
        n/=10;
    }
    first=n;
    printf("%d",first+last);
    return 0;
}cd