#include <stdio.h>

int main() {
    int a[10], n, newNum, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter new number to insert at end: ");
    scanf("%d", &newNum);

    a[n] = newNum;
    n++;

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
