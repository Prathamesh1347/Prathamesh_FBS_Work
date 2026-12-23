#include<stdio.h>
//find sum of digits of a number

void main(){
    //tell me ans bro how can i start that one ? -> ?
    int num = 5468;
    int temp = num;
    int sum = 0;

    while(temp !=0){
        int Ldigit = temp % 10;
        sum += Ldigit;
        temp /=    10; 

    }
    printf("%d",sum);

}
