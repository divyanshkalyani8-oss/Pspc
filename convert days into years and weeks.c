#include<stdio.h>
int main ()
{
	int days;
	scanf("%d",&days);
	printf("years=%d\n",days/365);
	printf("weeks = %d",(days%365)/7);
	return 0 ;
}
