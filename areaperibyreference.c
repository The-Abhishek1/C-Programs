/*Program to calculate area and perimeter of a circle using call by reference*/

#include<stdio.h>

void areaperi(int, float *, float *);

int main()
{
	int r;
	float a,p;
	printf("\nEnter the Area: ");
	scanf("%d",&r);
	areaperi(r, &a, &p);
	printf("\nArea of a circle: %f",a);
	printf("\nPerimeter of a circle: %f",p);
	return 0;
}

void areaperi(int r, float *a, float *p)
{
	*a = 3.14 * r * r;
	*p = 2 * 3.14 * r;
}
