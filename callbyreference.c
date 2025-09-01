/*Program to demonstrate call by reference*/

#include<stdio.h>

void swap(int *, int *);

int main()
{
	int a= 10, b= 20;
	printf("Before Swapping: a= %d & b= %d", a, b);
	swap(&a, &b);
	printf("\nAfter Swapping: a= %d & b= %d",a,b);
	return 0;
}

void swap(int *x, int *y)
{
	int t;
	t = *x;
	*x = *y;
	*y = t;
}
