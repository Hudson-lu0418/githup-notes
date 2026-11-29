#include<stdio.h>
#define N 4
void nixu(int a[],int n);
int main(){
	printf("ÊäÈë4¸öÊı: ");
	int a[N];
	int i;
	for(i=0;i<N;i++)
	{
	scanf("%d",&a[i]);
    }
	nixu(a,N);
	for(i=0;i<N;i++)
	{
	printf("%d ",a[i]);
    }
	return 0;
}
void nixu(int a[],int n)
{
	int i,ph;
	for(i=0;i<n/2;i++)
	{
	ph=a[i];
    a[i]=a[n-i-1];
    a[n-i-1]=ph;
	}
}
