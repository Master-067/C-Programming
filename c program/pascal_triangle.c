#include <stdio.h>

long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

long long nCr(int n, int r) {
    if (r > n) {
        return 0;
    }
    long long num = factorial(n);
    long long den = factorial(r) * factorial(n - r);
    return num / den;
}

int main() {
    int rows;
    printf("Enter number of rows for Pascal's triangle: ");
    if (scanf("%d", &rows) != 1 || rows < 1) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    for (int n = 0; n < rows; n++) {
        for (int space = 0; space < rows - n - 1; space++) {
            printf("  ");
        }
        for (int r = 0; r <= n; r++) {
            printf("%4lld", nCr(n, r));
        }
        printf("\n");
    }

    return 0;
}
