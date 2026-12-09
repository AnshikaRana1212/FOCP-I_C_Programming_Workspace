#include <stdio.h>

int countPairs(int n, int arr[], long long target) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((long long)arr[i] + arr[j] == target)
                count++;
        }
    }

    return count;
}

int main() {
    int n, arr[1000];
    long long target;

    scanf("%d %lld", &n, &target);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("%d", countPairs(n, arr, target));

    return 0;
}