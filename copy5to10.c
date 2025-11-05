#include <stdio.h>

int main() {
    int a[5], b[10], i, j = 0;

    printf("Enter 5 elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++) {
        if (i == 2)  // skip 3rd element
            continue;
        b[j] = a[i];
        j++;
    }

    printf("Copied elements:\n");
    for (i = 0; i < j; i++)
        printf("%d ", b[i]);

    return 0;
}
