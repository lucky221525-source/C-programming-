#include <stdio.h>
int main()
{
	float fahrenheit,celsius;
	printf("enter the value of the fahrenheit\n");
	scanf("%f",&fahrenheit);
	celsius=(fahrenheit-32)*5.0/9.0;
	printf("celsius=%f\n",celsius);
	return 0;
}
