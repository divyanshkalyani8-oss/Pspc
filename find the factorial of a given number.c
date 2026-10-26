#include<stdio.h>
int main ()
{
	int n,i ;
	unsigned long long fact =1;
	printf("enter a number  ");
	scanf("%d",&n);
	 if(n<0)
	 {
	 	printf("factorial not defined");
	 }
	 else if(n>20)
	    printf("number is too large");
	 else
	 {
	 	for(i=1;i<=n;i++)
	 	{
		 fact =fact*i;}
		 printf("factorial =%llu",fact);
		 
	 }
	 return 0 ;
	    
}
