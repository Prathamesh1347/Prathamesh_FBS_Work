// 5. Accept the price from user. Ask the user if he is a student (user may say y or n). If he 
// is a student and he has purchased more than 500 than discount is 20% otherwise 
// discount is 10%.But if he is not a student then if he has purchased more than 600 
// discount is 15% otherwise there is not discount.

#include <stdio.h>
int main() {
    float price = 550; 
    char isStudent = 'y'; // Example student status ('y' for yes, 'n' for no)
    float discount = 0.0;

    if (isStudent == 'y') {
        if (price > 500) {
            discount = 0.20 * price; 
        } else {
            discount = 0.10 * price; 
        }
    } else {
        if (price > 600) {
            discount = 0.15 * price; 
        } else {
            discount = 0.0;
        }
    }

    float finalPrice = price - discount;

    
    printf("Final Price after discount: %.2f\n", finalPrice);

    return 0;
}