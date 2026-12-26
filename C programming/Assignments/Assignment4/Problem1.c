// Print armstrong numbers in the given range 1 to n. 
// Output: 1 2 3 4 5 6 7 8 9 10
#include<stdio.h>
#include<math.h>
void armstrong(int n){
    int i=1;
    while(i<=n){
        int sum=0, temp=i, digits=0;
        while(temp!=0){
            digits++;
            temp/=10;
        }
        temp=i;
        while(temp!=0){
            int digit=temp%10;
            sum+=pow(digit,digits);
            temp/=10;
        }
        if(sum==i){
            printf("%d ",i);
        }
        i++;
    }
}


int main(){
    int n;
    printf("Enter the range: ");
    scanf("%d",&n);
    armstrong(n);
    return 0;
}