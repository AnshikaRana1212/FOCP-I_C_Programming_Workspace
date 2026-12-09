#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int countRelativelyPrime(int n, int m) {
    int count = 0;

    for (int i = 1; i <= m; i++) {
        if (gcd(i, n) == 1)
            count++;
    }

    return count;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    printf("%d", countRelativelyPrime(n, m));

    return 0;
}