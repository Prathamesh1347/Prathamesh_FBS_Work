// 8. Write a C program to input the length and width of a rectangle and find its perimeter. 
#include <stdio.h>
int main(){
    int l = 5;
    int w = 6;
    int perimeter = 2 * (l + w);
    printf("%d",perimeter);
    return 0; 
}
// perimeter = 2*(length + width)