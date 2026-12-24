// 7. Write a C program to convert given minutes into hours and remaining minutes. 
#include <stdio.h>
void main(){
    int min = 3400;
    int hours = min / 60;
    int remaining_minutes = min % 60;
    printf("The Hours: %d\n",hours);
    printf("The Remaining Minutes: %d",remaining_minutes);  
}