// 1. Accept two numbers from user and an operator (+,-,/,*,%) based on that perform the 
// desired operations. 
#include <stdio.h>
int main() {
    int num1 = 10; 
    int num2 = 5;  
    char operator = '+'; 

    switch (operator) {
        case '+':
            printf("Result: %d\n", num1 + num2);
            break;
        case '-':
            printf("Result: %d\n", num1 - num2);
            break;
        case '*':
            printf("Result: %d\n", num1 * num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("Result: %.2f\n", (float)num1 / num2);
            } else {
                printf("Error: Division by zero.\n");
            }
            break;
        case '%':
            if (num2 != 0) {
                printf("Result: %d\n", num1 % num2);
            } else {
                printf("Error: Division by zero.\n");
            }
            break;
        default:
            printf("Invalid operator.\n");
            return 0;
    }
}
// why int main over void main?
// In C, the `main` function is the entry point of a program, and it is recommended to use `int main()` instead of `void main()` for several reasons:
// 1. Standard Compliance: The C standard specifies that the return type of `main` should be `int`. Using `int main()` ensures that your program adheres to the standard and is portable across different compilers and platforms.
// 2. Return Value: The return value of `main` indicates the success or failure of the program. Returning 0 typically indicates successful execution, while returning a non-zero value indicates an error or abnormal termination. This return value can be used by the operating system or calling processes to determine the outcome of the program.
// 3. Compatibility: Some compilers may issue warnings or errors if `void main()` is used, as it does not conform to the standard. Using `int main()` helps avoid such issues and ensures compatibility with a wider range of compilers.
// 4. Best Practices: Using `int main()` is considered a best practice in C programming, as it promotes clarity and consistency in code. It also allows for better integration with other tools and libraries that may rely on the return value of `main`.
// 5. Future-Proofing: As programming languages and standards evolve, adhering to established conventions like `int main()` helps ensure that your code remains relevant and maintainable in the long term.
// 6. Error Handling: By returning an integer from `main`, you can provide more detailed error codes to indicate specific issues that occurred during program execution, which can be useful for debugging and logging purposes.
// 7. Interoperability: If your C program is part of a larger system or interacts with other programs, using `int main()` allows for better interoperability, as other programs can check the return value to determine how to proceed based on the success or failure of your program.