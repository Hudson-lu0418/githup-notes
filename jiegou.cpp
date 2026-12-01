#include<stdio.h>
struct point {//结构类型 不占内存 
	int x;
	int y; 
}; 

struct point *getstruct(struct point *);//传入指针结构，传出指针结构；
void output (struct point );
void print(struct point);
int main(void)
{
	struct point y={0,0
	};
	getstruct(&y);
	output(y);
} 
struct point *getstruct(struct point *p)
{
	scanf("%d",&p->x);
	scanf("%d",&p->y);
	printf("%d %d",p->x,p->y);
	return p;
}
void output (struct point p)
{
	printf("%d %d",p.x,p.y);
}
