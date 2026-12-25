// 8 Check the given number is Strong number or not. 
// Input: n = 145 
// Output: Strong 
#include<stdio.h>
int main(){
    // int n;
    // printf("Enter a number: ");
    // scanf("%d",&n);
    int n=145;
    int sum=0,temp=n;
    while(n>0){
        int digit=n%10;
        int fact=1;
        for(int i=1;i<=digit;i++){
            fact*=i;
        }
        sum+=fact;
        n/=10;
    }
    if(sum==temp){
        printf("Strong");
    }else{
        printf("Not Strong");
    }
    return 0;
}