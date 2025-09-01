#include<stdio.h>

void display1(int *, int);
void display2(int [],int);

int main()
{	int array[] = {1,2,3,4,5};
	display1(&array[0],5);
	display2(&array[0],5);
	return 0;
}

void display1(int *p, int n)
{
	printf("Display1 Array Elementd: ");
	for(int i=0; i<n; i++)
	{
		printf("%d\t",*p);
		p++;
	}
}

void display2(int ptr[], int n)
{
	printf("\nDisplay2 Array Elements: ");
	for(int i=0; i<n; i++)
		printf("%d\t",ptr[i]);
}

