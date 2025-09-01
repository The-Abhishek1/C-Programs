#include<stdio.h>

int main()
{
	float a = 3.14;
	float *b, **c;
	b = &a;
	c = &b;
	printf("%p\t%p\t%p",&a,&b,&c);
	printf("\n%p\t%p",b,c);
	printf("\n%f\t%f\t%f",a,*b,**c);
	return 0;
}
