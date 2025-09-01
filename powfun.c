/*Program to calculate power of a value*/

#include<stdio.h>

float power(float, float);

int main()
{
	float a,b,result;
	printf("\nEnter the Values of A & B: ");
	scanf("%f%f",&a,&b);
	result = power(a, b);
	printf("\nThe %f to the power of %f is %f",a,b,result);
	return 0;
}

float power(float a, float b)
{
	float i,result=1;
	for(i=1; i<=b; i++)
	{
		result *= a;
	}
	return result;
}
