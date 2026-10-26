#include<stdio.h>
int main()
{
	int a[100],n,i;
	int esum=0,osum=0;
	int ec=0,oc =0;
	printf("enter size : ");
	scanf("%d",&n);
	if(n<1||n>100)
	{
		printf("invalid size");
		return 0 ;
	}
	printf("enter elements : \n");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		if(a[i]%2==0)
		{
			esum+=a[i];
			ec++;
			
		}
		else
		{
			osum+=a[i];
			oc++;
			
		}
	}
	if(ec>0)
	     printf("even average =%.2f\n",(float)esum/ec);
    else
         printf("no even numbers \n");
    if(oc >0)
         printf("odd average =%.2f\n",(float)osum/oc);
    else 
         printf("no odd numbers\n");
    return 0 ;
}
