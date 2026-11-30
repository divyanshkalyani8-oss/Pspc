#include <stdio.h>

int linear(int a[], int n, int key, int i)
{
    if(i == n)
        return -1;

    if(a[i] == key)
        return i;

    return linear(a, n, key, i + 1);
}

int main()
{
    int a[100], n, i, key, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = linear(a, n, key, 0);

    if(result == -1)
        printf("Element not found");
    else
        printf("Element found at position %d", result + 1);

    return 0;
}
