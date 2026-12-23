#include<stdio.h>

// void main(){

//     int marks = 86;
//     if(marks >= 75){
//         printf("A+");
//     }else
//     {
//         if(marks >= 60)
//         {
//             printf("A");    
//         }else
//         {
//             if(marks >= 50)
//             {
//                 printf("B");
//             }else
//             {
//                 if(marks >= 40)
//                 {
//                     printf("C");
//                 }else
//                 {
//                     printf("Fail");
//                 }
//             }
//         }
//     }
// }

// //2. Evln
// void main(){

//     int marks = 86;
//     if(marks >= 75){
//         printf("A+");
//     }else
//     // {
//         if(marks >= 60)
//         {
//             printf("A");    
//         }else
//         // {
//             if(marks >= 50)
//             {
//                 printf("B");
//             }else
//             // {
//                 if(marks >= 40)
//                 {
//                     printf("C");
//                 }else
//                 // {
//                     printf("Fail");
//                 // }
//             // }
//         // }
//     // }
// }
//3. Evln (cleaned)
//2. Evln
// void main(){

//     int marks = 86;
//     if(marks >= 75){
//         printf("A+");
//     }else if(marks >= 60)
//         {
//             printf("A");    
//         }else if(marks >= 50)
//             {
//                 printf("B");
//             }else if(marks >= 40)
//                 {
//                     printf("C");
//                 }else
//                     printf("Fail");
// }

// step 4
void main(){

    int marks = 86;
    if(marks >= 75){
        printf("A+");
    }else if(marks >= 60)
      {
          printf("A");    
      }else if(marks >= 50)
      {
          printf("B");
      }else if(marks >= 40)
      {
          printf("C");
      }else
      {
           printf("Fail");
    }
}