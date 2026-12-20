#include <stdio.h>

// Recursive function to return the nth Fibonacci term 
int fibonacci(int n) {
    // Defining the base 
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    //add prev terms to make it recursive
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;

    

    while(1){
        printf("Enter n (non-negative integer): ");
        if (scanf("%d", &n) == 1 && n > 0) {
            break;
        }
        else{
        printf("Invalid input.");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);
        }
    }
    int result = fibonacci(n);
    printf("Fibonacci term at n = %d is: %d\n", n, result);

    return 0;
}