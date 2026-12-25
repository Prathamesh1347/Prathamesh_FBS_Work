// 5 Check the given number is Armstrong number or not.. 
// Input: n = 153 
// Output: Armstrong 
#include<stdio.h>
int main(){
    // int n;
    // printf("Enter a number: ");
    // scanf("%d",&n);
    int n=153;
    int sum=0,temp=n;
    while(n>0){
        int digit=n%10;
        sum+=digit*digit*digit;
        n/=10;
    }
    if(sum==temp){
        printf("Armstrong");
    }else{
        printf("Not Armstrong");
    }
    return 0;
}