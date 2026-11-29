#include<stdio.h>
struct student{
	char name[100];
	int age;
}Hudson;
int main(void)
{
	struct student Hudson={"Â¬ºÆéª",20};
	printf("%s\n",Hudson.name);
	printf("%d",Hudson.age);
	return 0;
}
