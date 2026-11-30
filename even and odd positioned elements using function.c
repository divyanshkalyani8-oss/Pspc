#include <stdio.h>

void separate(int a[], int n)
{
    int i;

    printf("Even positioned elements:\n");

    for(i = 1; i < n; i = i + 2)
        printf("%d ", a[i]);

    printf("\nOdd positioned elements:\n");

    for(i = 0; i < n; i = i + 2)
        printf("%d ", a[i]);
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    separate(a, n);

    return 0;
}
