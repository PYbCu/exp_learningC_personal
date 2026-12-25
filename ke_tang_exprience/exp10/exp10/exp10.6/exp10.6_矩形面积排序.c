#include<stdio.h>
void Initialize(Rectangle list[], int len);
void SelectSort(Rectangle list[], int len);
void BubbleSort(Rectangle list[], int len);
typedef struct _Rectangle{
	float x;
	float y;
	float length;
	float width;
	float sqare;
}Rectangle;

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
		scanf_s("%f%f%f%f", &list[i]->x, &list[i]->y, &list[i]->length, &list[i]->width);
		(list+i)->sqare = list[i]->length * list[i]->width;
	}
}
void SelectSort(Rectangle list[], int len) {
	float min;
	for (int i = 0;i < len - 1;i++) {
		min = list[i]->sqare;
		for (int j = i + 1;j < len;j++) {
			if (list[j]->sqare < min)
				min = list[j]->sqare;
		}
		float tmp = list[i]->sqare;
		list[i]->sqare = min;
		min = tmp;
	}
}
void BubbleSort(Rectangle list[], int len) {
	for (int i = 0;i < len - 1;i++)
	{
		for (int j = 0;j < len - 1 - i;j++)
		{
			if (list[j]->sqare < list[j + 1]->sqare)
			{
				float tmp = list[j]->sqare;
				list[j]->sqare = list[j + 1]->sqare;
				list[j + 1]->sqare = tmp;
			}
		}
	}
}

