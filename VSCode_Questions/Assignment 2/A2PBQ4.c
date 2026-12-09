#include <stdio.h>

int isPerfectSquare(long long n) {
    if (n < 0)
        return 0;

    for (long long i = 0; i <= n / (i == 0 ? 1 : i); i++) {
        if (i * i == n)
            return 1;
    }

    return 0;
}

int main() {
    long long n;
    scanf("%lld", &n);

    printf("%d", isPerfectSquare(n));

    return 0;
}