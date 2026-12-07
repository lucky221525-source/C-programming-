#include <stdio.h>
int main()
{
	float p,r,n,t,ci,a;
	printf("enter the value of p,r,n,t\n");
	scanf("%f%f%f%f",&p,&r,&n,&t);
	a=p*(1+r/n);
	ci=pow(a,n*t);
	printf("ci=%f\n",ci);
	return 0;
}
