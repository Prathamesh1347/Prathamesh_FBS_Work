// 9 Check the given number is Palindrome number or not. 
// Input: n = 121 
// Output: Palindrome 

#include<stdio.h>
int main(){
    // int n;
    // printf("Enter a number: ");
    // scanf("%d",&n);
    int n=121;
    int temp=n,rev=0;
    while(n>0){
        int digit=n%10;
        rev=rev*10+digit;
        n/=10;
    }
    if(rev==temp){
        printf("Palindrome");
    }else{
        printf("Not Palindrome");
    }
    return 0;
}