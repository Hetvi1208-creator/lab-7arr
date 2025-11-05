#include <stdio.h>

int main() {
    int a[10], n, pos, newNum, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position to insert (0 to %d): ", n);
    scanf("%d", &pos);
    printf("Enter new number: ");
    scanf("%d", &newNum);

    for (i = n; i > pos; i--)
        a[i] = a[i - 1];

    a[pos] = newNum;
    n++;

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
