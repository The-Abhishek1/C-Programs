/*Program to demonstrate static storage classes*/

#include<stdio.h>

void increment();

int main()
{
	increment();
	increment();
	increment();
	return 0;
}

void increment()
{
	auto int i=1;
        static int j=1;
	i++;
	j++;
	printf("%d %d\n",i,j);
}
