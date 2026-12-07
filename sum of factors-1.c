#include<stdio.h>
int main()
{
	int sum=0,fact,i,n;
	printf("enter the number whose factors are to be added\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++) {
		if(n%i==0) {
			fact=i;
			sum=sum+fact;
		}
	}
	printf("sum of factors=%d",sum);
	return 0;
}
	
