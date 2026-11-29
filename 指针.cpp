#include<stdio.h>
int main(void)
{
	int a[]={10,20,30,40};
	int *p=a;
	int n=sizeof(a)/sizeof(a[0]);
	for(p;p<a+4;p++)//就用最后位置的指针来做范围； 
	{
		printf("%d ",*p);
	}
	return 0;
}
