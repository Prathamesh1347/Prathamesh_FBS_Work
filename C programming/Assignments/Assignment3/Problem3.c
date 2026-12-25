// 3 Sum of numbers in given range. 
// Find sum of numbers from start to end. 
// Input: start = 1, end = 5 
// Output: 15 
#include<stdio.h>
int main(){
    // int start,end;
    // printf("Enter start and end: ");
    // scanf("%d %d",&start,&end);
    int start=1,end=5;
    int sum=0;
    for(int i=start;i<=end;i++){
        sum+=i;
    }
    printf("%d",sum);
    return 0;
}
