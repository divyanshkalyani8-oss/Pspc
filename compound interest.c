#include<stdio.h>
int main ()
{
	float p,r,t,amount,ci;
	scanf("%f%f%f", &p, &r, &t);
	amount = p*pow(1+r/100,t);
	ci=amount-p;
	printf("CI=%.2f",ci);
	return 0 ;
}
