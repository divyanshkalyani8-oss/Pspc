#include <stdio.h>

int prime(int n, int i)
{
    if(n <= 1)
        return 0;

    if(i == n)
        return 1;

    if(n % i == 0)
        return 0;

    return prime(n, i + 1);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(prime(n, 2))
        printf("Prime number");
    else
        printf("Not a prime number");

    return 0;
}
