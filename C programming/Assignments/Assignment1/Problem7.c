// 7. Calculating total salary based on basic. If basic <=5000 da, ta and hra will be 
// 10%,20% and 25% respectively otherwise da, ta and hra will be 15%,25% and 30% 
// respectively.

#include <stdio.h>
int main() {
    float basic = 6000; // Example basic salary
    float da, ta, hra, total_salary;

    // Calculate DA, TA, and HRA based on the basic salary
    if (basic <= 5000) {
        da = 0.10 * basic;
        ta = 0.20 * basic;
        hra = 0.25 * basic;
    } else {
        da = 0.15 * basic;
        ta = 0.25 * basic;
        hra = 0.30 * basic;
    }

    // Calculate total salary
    total_salary = basic + da + ta + hra;

    // Output the total salary
    printf("Total Salary: %.2f\n", total_salary);

    return 0;
}
// what is da, ta and hra?
// DA stands for Dearness Allowance, which is a cost of living adjustment allowance paid to employees
// TA stands for Travelling Allowance, which is a reimbursement for travel expenses
// HRA stands for House Rent Allowance, which is a component of salary to cover housing costs