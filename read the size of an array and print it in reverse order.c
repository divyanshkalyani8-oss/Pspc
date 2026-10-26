#include<stdio.h>
int main ()
{
	int a[100],n,i;
	printf("enter array size : ");
	scanf("%d",&n);
	if(n<1||n>100)
	{
	   printf("invalid size");
	   return 0 ;
	}
	printf("enter arrray elements : \n");
	for(i=0;i<n;i++)
	    scanf("%d",&a[i]);
	printf("reverse order : \n");
	for(i=n-1;i>=0;i--)
	  printf("%d",a[i]);
	return 0 ;
	
	}
