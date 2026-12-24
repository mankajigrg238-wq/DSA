#include <stdio.h>

int fibonacci(int n) {
    if(n == 0)
        return 0;
    else if(n == 1)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if(n < 1 || n > 40) {
        printf("Enter 1 to 40 terms");
        return 0;
    }

    printf("Fibonacci series:\n");

    for(i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }

    return 0;
}
