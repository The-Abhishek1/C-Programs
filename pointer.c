/*Sample program to demonstrate the use fof pointers*/

#include<stdio.h>

int main()
{
	int i=2, *j, **k;
	j= &i;
	k= &j;
	printf("(&i). Address of i= %p\n",&i);
	printf("(j). Address of i= %p\n",j);
	printf("(*k). Address of i= %p\n", *k);
	printf("(&j). Address of j= %p\n",&j);
	printf("(k). Address of j= %p\n",k);
	printf("(&k). Address of k= %p\n",&k);
	printf("(j). Value of j= %p\n",j);
	printf("(k). Value of k= %p\n",k);
	printf("(i). Value of i= %d\n",i);
	printf("(*(&i)). Value of i= %d\n", *(&i));
	printf("(*j). Value of i= %d\n", *j);
	printf("(**k). Value of i= %d\n",**k);
	return 0;
}
