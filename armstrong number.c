#include<stdio.h>
int main ()
{
	int n,temp,digit,sum=0,count=0,i;
	int power;
	printf("enter a number : ");
	scanf("%d",&n);
	temp=n;
	int t=n;
	while (t>0)
	 {
	 	count++;
	 	t=t/10;
	 }
	 t=n;
	 while (t>0)
	 {
	 	digit=t%10;
	 	power=1;
	 	for(i=1;i<=count;i++)
	 	power=power*digit;
	 	sum=sum+power;
	 	t=t/10;
	 	
	 }
	 if(n>=0&&sum==n)
	      printf("armstrong number");
	else
	      printf("not an armstrong number");
	return 0 ;
}
