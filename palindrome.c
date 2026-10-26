#include<stdio.h>
int main ()
{
	int n,temp ,digit,rev=0;
	printf("enter a number ; ");
	scanf("5d",&n);
	temp =n;
	while (n>0)
	{
		digit = n%10;
		rev=rev*10+digit;
		n=n/10;
		
	}
	if(temp>=0&&temp==rev)
	    printf(" palindrome");
	else
	    printf("not a palindrome");
	    return 0 ;
}
