#include<stdio.h>
float prs1(float a, float b, float c)
{
	return (a + b + c) / 3;
}
float prs2(float a, float b, float c)
{
	return a > b ? (a > c ? (b > c ? b : c) : a) : (a > c ? a : (b > c ? c : b));
}
void main()
{
	float arr[15] = { 1.8, 1.5, 1.1, 0.5, 0.9, 1.1, 1.4, 1.8, 2.3, 2.8, 2.4, 2.1, 1.6, 1.4, 1.1 };
	float str1[15] = { 0 }, str2[15] = { 0 };
	printf("窗口宽度为 3 的均值平滑滤波为：\n");
	for(int i=0;i<15;i++)
	{
		if (i == 0 || i == 14)
			str1[i] = arr[i];
		else
		{
			str1[i] = prs1(arr[i - 1], arr[i], arr[i + 1]);
		}
		printf("%.2f ", str1[i]);
	}
	printf("\n窗口宽度为 3 的中值滤波为：\n");
	for (int i = 0;i < 15;i++)
	{
		if (i == 0 || i == 14)
			str2[i] = arr[i];
		else
			str2[i] = prs2(arr[i - 1], arr[i], arr[i + 1]);
		printf("%.2f ", str2[i]);
	}
}