#include<stdio.h>
int main()
{
	int n,i,m,j;
	printf("enter the no of lines to be printed\n");
	scanf("%d",&n);
	printf("enter no of stars:\n");
	scanf("%d",&m);
	for(i=1;i<=n;i++){
		for(j=1;j<=m;j++) {
	    	printf("*");	
	   	}
	   	printf("\n");
	}
	return 0;
}
