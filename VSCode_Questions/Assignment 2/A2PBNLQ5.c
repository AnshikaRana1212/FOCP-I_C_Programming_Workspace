#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int minDifference(int n, int arr[]) {
    int min = INT_MAX;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int diff = abs(arr[i] - arr[j]);

            if (diff < min)
                min = diff;
        }
    }

    return min;
}

int main() {
    int n, arr[1000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("%d", minDifference(n, arr));

    return 0;
}