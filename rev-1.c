//write a c program to reverse order of a number
#include<stdio.h>
int main()
{
	int i,r;
	printf("enter the value of size of an array");
	scanf("%d",&r);
	int arr[r];
	for(i=0;i<r;i++) {
		scanf("%d",&arr[i]);
	}
	for(i=r-1;i>=0;i--) {
		printf("%d",arr[i]);
	}
	return 0;
 } 
    
