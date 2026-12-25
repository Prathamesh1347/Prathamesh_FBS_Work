// 6 Check the given number is Perfect number or not. 
// Input: n = 28 
// Output: Perfect 
#include<stdio.h>
int main(){
    // int n;
    // printf("Enter a number: ");
    // scanf("%d",&n);
    int n=28;
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            sum+=i;
        }
    }
    if(sum==n){
        printf("Perfect");
    }else{
        printf("Not Perfect");
    }
    return 0;
}