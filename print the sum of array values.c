#include<stdio.h>
int main ()
{
	int a[100],n,i,sum=0;
	printf("enter size : ");
	scanf("%d",&n);
	if(n<1||n>100)
	{
		printf("invalid size");
		return 0 ;
	}
	printf("enter elements : \n");
	for(i=0;i<n;i++)
	{
	    scanf("%d",&a[i]);
	    sum=sum+a[i];
	}
	printf("sum =%d",sum);
	return 0 ;
}
