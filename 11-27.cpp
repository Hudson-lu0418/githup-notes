#include<stdio.h>
struct store{
	int a;
	int b;
	int c;
}s[];
int main(void)
{
	struct store s[3]{90,88,100};
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			if(s[j]<[j+1])
			{
				int t=s[j];
				s[j]=s[j+1];
				s[j+1]=s[j];
			}
		}
	}
	for(int i=0;i<3)
}
