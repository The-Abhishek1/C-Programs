/*Functions example*/

#include<stdio.h>

/*Function Declaration*/
void brazil();
void canada();
void russia();

int main()
{
	printf("\nI'm in main function");
	brazil();
	canada();
	russia();
	return 0;
}

void brazil()
{
	printf("\nI'm in brazil");
}

void canada()
{
	printf("\nI'm in canada");
}

void russia()
{
	printf("\nI'm in russia");
}
