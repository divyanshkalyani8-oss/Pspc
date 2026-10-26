#include<stdio.h>
int main ()
{
	float salary,bonus,total;
    scanf("%f",&salary);
	bonus=salary*10/100;
	total=salary+bonus;
	printf("bonus=%.2f\n",bonus);
	printf("total salary =%.2f",total);
	return 0;
}
