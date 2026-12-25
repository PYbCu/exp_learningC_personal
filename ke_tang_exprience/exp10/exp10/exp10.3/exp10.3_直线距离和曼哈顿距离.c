#include<stdio.h>
#include<math.h>//但是有使用sqrt，就需要<math.h>
#include<stdlib.h>
//平方和一定非负，不需要再fabs、fabsf，也不需要<matn.h>
typedef struct _Point {
	int x;
	int y;
}Point;
double LDistance(Point P1, Point P2) {
	double dx = (double)P1.x - P2.x;
	double dy = (double)P1.y - P2.y;
	return sqrt(dx*dx+dy*dy);
	//返回的数据类型为double(<math.h>返回类型多是double
	// sqrtf和fabsf则是返回float)
}
int MDistance(Point P1, Point P2) {
	return abs(P1.x - P2.x) + abs(P1.y - P2.y);//abs默认返回整数
}
void main()
{
	Point P1 = { 0 }, P2 = { 0 };
	printf("Please input two point(x1,y1) and (x2,y2)\n");
	scanf_s("%d%d%d%d", &P1.x, &P1.y, &P2.x, &P2.y);//（&）scanf_s记得取地址！！！
	printf("straight-line Distance is %.2f\n", LDistance(P1, P2));
	printf("Manhattan Distance is %d", MDistance(P1, P2));
}