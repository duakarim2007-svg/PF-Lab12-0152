#include <stdio.h>

int sumDigits(int n) {
    if (n < 10) return n;
    return sumDigits(n / 10) + (n % 10);
}

int digitalRoot(int n) {
    if (n < 10) return n;
    return digitalRoot(sumDigits(n));
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Digital root: %d\n", digitalRoot(n));
    return 0;
}

