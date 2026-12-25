#include<stdio.h>



void add(){
    int n1, n2;
    printf("Enter the Number: ");
    scanf("%d %d",&n1,&n2);
    int res = n1 + n2;
    printf("The Sum is : %d",res);

}

int main(){
    add();
    return 0;

}