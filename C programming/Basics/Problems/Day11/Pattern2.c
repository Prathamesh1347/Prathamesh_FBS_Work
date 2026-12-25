#include<stdio.h>
void main(){
    // printf("Enter the value: \n");
    // int n;
    // scanf("%d", &n);
    // // printf("%d",n);


    // for(int row =1; row <=n; row++){
    //     for(int col =1; col <=n; col++){
    //         if(row==1||col==1||row==n||col==n){
                
    //             printf("* ");
    //         }else{
    //             printf("  ");
    //         }
    //     }
    //     printf("\n");
    // }
    //     printf("Enter the value: \n");



    int n=27;
    // scanf("%d", &n);
    // // printf("%d",n);
    for(int row =1; row <=n; row++){
        for(int col =1; col <=n; col++){
            if(row==1||col==1||row==n||col==n|| row == col|| row + col == 15+1|| n/2+1==row||n/2+1==col ){
                
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
}