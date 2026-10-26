#include<stdio.h>
int main ()
{
	int a,b;
	char op;
	printf("enter two no.s : ");
	scanf("%d%d",&a,&b);
	printf("enter operator (+,-,*,/): \n");
	scanf("%c",&op);
	switch (op)
	{
		case '+':
			 printf("result =%d",a+b);
			 break ;
		case '-': 
		     printf("result =%d",a-b);
		case '*':
			 printf("result =%d",a*b);
		case '/':
			 if(b!=0)
			     printf("result =%d",a/b);
			else
			     printf("division by zero is not possible");
		default :
		    printf("invalid operator");
	}
	return 0 ;
}
