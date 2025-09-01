/*Sample program to demonstrate call by value*/

#include<stdio.h>

void swap(int, int);

int main()
{
	int a= 10, b=20;
	swap(a,b);
	printf("\na= %d & b= %d",a,b);
	return 0;
}

void swap(int x, int y)
{
	int t;
	t = x;
	x = y;
	y = t;
	printf("x= %d & y= %d",x,y);
}
