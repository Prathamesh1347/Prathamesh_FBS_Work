#include<stdio.h>
// Cheack number is Prime or not !
void main(){
    int number = 7;
    int temp = number;
    int  count = 0;
    while(temp >=1){
        if (number % temp == 0)
        {
           count++;
        }
        temp--;
    }
     if (count > 2)
        {
             printf("Not Prime");
            
        }else{
             printf("Prime");
        }
}