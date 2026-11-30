#include <stdio.h>
void factorial(int n, int *f)
{
    int i;
    *f = 1;
    for(i = 1; i <= n; i++)
        *f = *f * i;
}
int main()
{
    int n, fact;
    printf("Enter a number: ");
    scanf("%d", &n);
    factorial(n, &fact);
    printf("Factorial = %d", fact);
    return 0;
}
