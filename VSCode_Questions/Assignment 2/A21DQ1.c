#include <stdio.h>

int longestIncreasing(int n, int arr[]) {
    int count = 1, max = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[i - 1]) {
            count++;
        } else {
            count = 1;
        }

        if (count > max)
            max = count;
    }

    return max;
}

int main() {
    int n, arr[1000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("%d", longestIncreasing(n, arr));

    return 0;
}