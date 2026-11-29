#include<stdio.h>
struct students{//理解为int  
	char name[20];
	int a;
};//数组类型的结构； //理解为a 不过使用a时注意a后面要加小数点； 
int main(void)
{
	struct students stu[3]={{"A",90},{"B",89},{"C",100}};
	int i,j;
	for(i=0;i<2;i++)
	{
		for(j=0;j<2-i;j++)
		{
			if(stu[j].a<stu[j+1].a)//通过比较分数来交换 
			{
				struct students t=stu[j];//通过结构类型来进行交换； 
				stu[j]=stu[j+1];//结构与数组不一样；同变量的数组可以进行赋值； 
				stu[j+1]=t;
			}
		}
	}
	for(int i=0;i<3;i++)
	{
		printf("%s %d\n",stu[i].name,stu[i].a);//打印只能分别打印； 
	}
	return 0;
}
