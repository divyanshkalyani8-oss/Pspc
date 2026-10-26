#include<stdio.h>
int main ()
{
	int a[100],n,i;
	int min,max;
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
	min=max=a[0];
	for(i=1;i<n;i++)
	{
		if(a[i]<min)
		  min=a[i];
		if(a[i]>max)
		   max=a[i];
	}
	printf("minimum =%d\n",min);
	printf("maximum =%d\n",max);
	return 0 ;
}
