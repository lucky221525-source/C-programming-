#include <stdio.h>
int main()
{
	float base,height,area;
	printf("enter the value of the base and height of the triangle\n");
	scanf("%f%f",&base,&height);
	area=0.5*base*height;
	printf("area of triangle=%f\n",area);
	return 0;
}
