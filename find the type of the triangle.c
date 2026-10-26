#include<stdio.h>
int main ()
{
	int a,b,c;
	printf("enter three sides: \n");
	scanf("%d%d%d",&a,&b,&c);
	if(a<=0||b<=0||c<=0)
	     printf("invalid triangle ");
	else if(a+b<=c||a+c<=b||b+c<=a)
	     printf("invalid triangle");
	else if(a==b&&b==c)
	     printf("equilateral triangle");
	else if(a==b||b==c||a==c)
	     printf("isosceles triangle");
	else
	     printf("scalene triangle");
	return 0 ;
}
