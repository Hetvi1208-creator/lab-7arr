#include <stdio.h>

int main() {
    int a[10], freq[10] = {0}, i, j, visited = -1;

    printf("Enter 10 elements:\n");
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 10; i++) {
        int count = 1;
        for (j = i + 1; j < 10; j++) {
            if (a[i] == a[j]) {
                count++;
                freq[j] = visited;
            }
        }
        if (freq[i] != visited)
            freq[i] = count;
    }

    printf("Number | Frequency\n");
    for (i = 0; i < 10; i++) {
        if (freq[i] != visited)
            printf("%d\t|\t%d\n", a[i], freq[i]);
    }

    return 0;
}
