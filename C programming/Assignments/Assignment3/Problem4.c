// 4 Check the given number is prime or not. 
// Input: n = 7 
// Output: Prime 

#include<stdio.h>
int main(){
    // int n;
    // printf("Enter a number: ");
    // scanf("%d",&n);
    int n=7;
    int prime=0;
    for(int i=2;i<n;i++){
        if(n%i==0){
            prime=1;
            break;
        }
    }
    if(prime==0){
        printf("Prime");
    }else{
        printf("Not Prime");
    }
    return 0;
}