#include<stdio.h>
int main()
{
	int l,w;
	printf("enter length:");
	scanf("%d",& l);
	printf("enter width:");
	scanf("%d",& w);
	area(l,w);
	return 0;
}
    void area(int length,int width)
{
	int result;
	result=length*width;
	printf("area of rectangle=%d",result);
}
