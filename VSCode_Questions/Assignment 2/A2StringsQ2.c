#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int count = 1;

    scanf("%999s", str);

    int n = strlen(str);

    for (int i = 1; i < n; i++) {
        if (str[i] == str[i - 1]) {
            count++;
        }
        else {
            printf("%c%d", str[i - 1], count);
            count = 1;
        }
    }

    printf("%c%d", str[n - 1], count);

    return 0;
}