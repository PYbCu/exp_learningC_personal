#include<stdio.h>
typedef struct _Point {
	float x;
	float y;
}Point;
void main()
{
	Point p1 = { 0 }, p2 = { 0 }, list[10] = { 0 };
	int count = 0;
	float length;
	printf("请输入圆心的坐标：\n");
	scanf_s("%f%f", &p1.x, &p1.y);
	printf("请输入圆上任一点的坐标：\n");
	scanf_s("%f%f", &p2.x, &p2.y);
	length = (p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y);
	printf("请输入十个点坐标：\n");
	for (int i = 0;i < 10;i++)
	{
		printf("第%d个：",i+1);
		scanf_s("%f%f", &list[i].x, &list[i].y);
	}
	for (int i = 0;i < 10;i++)
	{
		float std = (list[i].x - p1.x) * (list[i].x - p1.x) + (list[i].y - p1.y) * (list[i].y - p1.y);
		if (std < length)
			count++;
	}
	printf("有%d个点在该圆内", count);
}