#include <stdio.h>

int main() {
    int r, c, i, j;
    int a[100][100];
    int count = 0;
    int isPeak;

    scanf("%d %d", &r, &c);

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            isPeak = 1;

            if (i > 0 && a[i][j] <= a[i - 1][j])
                isPeak = 0;

            if (i < r - 1 && a[i][j] <= a[i + 1][j])
                isPeak = 0;

            if (j > 0 && a[i][j] <= a[i][j - 1])
                isPeak = 0;

            if (j < c - 1 && a[i][j] <= a[i][j + 1])
                isPeak = 0;

            if (isPeak)
                count++;
        }
    }

    printf("%d\n", count);

    return 0;
}