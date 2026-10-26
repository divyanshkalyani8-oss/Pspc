#include<stdio.h>
int main ()
{
	int n,digit,rev=0;
	printf("enter a number : ");
	scanf("%d",&n);
	while(n>0)
	{
		digit=n%10;
		rev =rev*10+digits;
		n=n/10;
	}
	printf("reverse=%d",rev);
	return 0 ;
}
