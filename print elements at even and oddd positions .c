#include<stdio.h>
int main ()
{
	int a[100],n,i;
	printf("enter size : ");
	scanf("%d",&n);
	if(n<1||n>100)
	 {
	 	printf("invalid size");
	 	return 0 ;
	 }
	printf("enter elements : \n");
	for(i=0;i<n;i++)
	   scanf("%d",&a[i]);
	printf("odd position elements : ");
	for(i=0;i<n;i++)
	{
		if((i+1)%2!=0)
		   printf("%d",a[i]);
		   
	}
	printf("\neven position elements : ");
	for (i=0;i<n;i++)
	{
		if((i+1)%2==0)
		   printf("%d",a[i]);
	}
	return 0 ;
}
