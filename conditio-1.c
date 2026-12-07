#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter the value of a,b and c\n");
	scanf("%d%d%d",&a,&b,&c);
	((a>b)&&(a>c)?printf("a is greater\n"):(b>a)&&(b>c)?printf("b is greater\n"):printf("c is greater\n"));
	return 0;
}
