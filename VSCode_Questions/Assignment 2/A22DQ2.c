#include <stdio.h>

int main() {
    int n, i, j;
    int a[100][100];
    int symmetric = 1;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i][j] != a[j][i]) {
                symmetric = 0;
                break;
            }
        }
        if (!symmetric) {
            break;
        }
    }

    if (symmetric)
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}