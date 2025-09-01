/*Sending and receiving values between functions*/

#include<stdio.h>

int calsum(int a,int b,int c);

int main()
{
	int a,b,c,sum;
	printf("\nEnter three values: ");
	scanf("%d%d%d",&a,&b,&c);
	sum = calsum(a,b,c);
	printf("\n Sum: %d",sum);
	return 0;
}

int calsum(int a, int b, int c)
{
	return (a+b+c);
}
