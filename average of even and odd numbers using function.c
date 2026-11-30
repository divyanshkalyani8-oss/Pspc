#include <stdio.h>

void average(int a[], int n)
{
    int i, esum = 0, osum = 0;
    int ec = 0, oc = 0;

    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            esum = esum + a[i];
            ec++;
        }
        else
        {
            osum = osum + a[i];
            oc++;
        }
    }

    if(ec > 0)
        printf("Average of even numbers = %.2f\n", (float)esum / ec);
    else
        printf("No even numbers\n");

    if(oc > 0)
        printf("Average of odd numbers = %.2f", (float)osum / oc);
    else
        printf("No odd numbers");
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    average(a, n);

    return 0;
}
