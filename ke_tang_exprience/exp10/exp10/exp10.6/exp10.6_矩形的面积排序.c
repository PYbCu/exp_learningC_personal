#include<stdio.h>
typedef struct _Rectangle {
	float x;
	float y;
	float length;
	float width;
	float sqare;
}Rectangle;

void Initialize(Rectangle list[], int len);
void SelectSort(Rectangle list[], int len);
void BubbleSort(Rectangle list[], int len);

void main()
{
	Rectangle list[5];
	Initialize(list, 5);
	//主函数里传数组实参，不需要写[]；同时，一切和类型声明有关的标识都不要写，包括int/void还有int/Rectangle等
	SelectSort(list, 5);
	BubbleSort(list, 5);
}
void Initialize(Rectangle list[], int len) {
	for (int i = 0;i < len;i++) {
		printf("请依次输入矩形的左上角x坐标，y坐标，长，宽：\n");
		scanf_s("%f%f%f%f", 
			&(list+i)->x,
			&(list+i)->y,
			&((list+i)->length), 
			&(list+i)->width);
		(list+i)->sqare = (list+i)->length * (list+i)->width;
	}
}
void SelectSort(Rectangle list[], int len) {
	int min;//选择排序真正需要的是找到最小面积所在的位置
	for (int i = 0;i < len - 1;i++) {
		min = i;
		for (int j = i + 1;j < len;j++) {
			if (list[j].sqare < list[min].sqare)
				min = j;
		}
		Rectangle tmp = list[i];
		//此处，交换就要交换一整个结构体，保证结构体的完整性，不止是某个结构体的成员sqare
		list[i] = list[min];
		list[min] = tmp;
	}
}
void BubbleSort(Rectangle list[], int len) {
	for (int i = 0;i < len - 1;i++)
	{
		for (int j = 0;j < len - 1 - i;j++)
		{
			if (list[j].sqare < list[j + 1].sqare)
			{
				Rectangle tmp = list[j];//list[j]与*(list+j)等价
				list[j] = list[j + 1];
				list[j + 1] = tmp;
			}
		}
	}
}

