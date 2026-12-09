#include <stdio.h>

int main() {
    int r, c, i, j, k;
    int a[100][100];
    int found = 0;

    scanf("%d %d", &r, &c);

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            int minRow = 1;
            int maxCol = 1;

            for (k = 0; k < c; k++) {
                if (a[i][k] < a[i][j]) {
                    minRow = 0;
                    break;
                }
            }

            if (minRow) {
                for (k = 0; k < r; k++) {
                    if (a[k][j] > a[i][j]) {
                        maxCol = 0;
                        break;
                    }
                }
            }

            if (minRow && maxCol) {
                printf("%d %d %d\n", i, j, a[i][j]);
                found = 1;
                break;
            }
        }

        if (found) {
            break;
        }
    }

    if (!found) {
        printf("None\n");
    }

    return 0;
}