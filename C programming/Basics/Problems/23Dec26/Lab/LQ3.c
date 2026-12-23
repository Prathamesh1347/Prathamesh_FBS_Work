#include<stdio.h>
// print only even number 5 to 500
void main(){
    int number = 5;
    while(number <= 500){
        if (number % 2 == 0)
        {
            printf("%d\n",number);
        }
        
        
        number++;
    }

}