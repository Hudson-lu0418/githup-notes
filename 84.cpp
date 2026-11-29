#include<stdio.h>
void counter(int n);
int main(void)
{
	int n=1;
	counter(n);
	return 0;
}
void counter(int n)
{
	for(int i=0;i<5;i++)
	{
		printf("%d ",i);
	}
}
