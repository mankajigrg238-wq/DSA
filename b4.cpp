#include <stdio.h>

int power(int n) {
    if(n == 0)
        return 1;
    else
        return 2 * power(n - 1);
}

int main() {
    int n;

    printf("Enter power: ");
    scanf("%d", &n);

    if(n < 0 || n > 30)
        printf("Enter a power from 0 to 30");
    else
        printf("2^%d = %d", n, power(n));

    return 0;
}
