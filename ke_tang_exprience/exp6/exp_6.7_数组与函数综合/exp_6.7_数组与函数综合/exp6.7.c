#include<stdio.h>
#include<stdlib.h>
#include<windows.h>
#include<mmsystem.h>
#pragma comment(lib,"winmm.lib")
void OutArray(int a[], int len)
{
	for (int i = 0;i < len;i++)
		printf("%d ", a[i]);
}
void Func(int src[], int dst[], int n)
{
	for (int i = 0;i < n;i++)
	{
		dst[i] = src[n - i - 1];
	}
}
void BubbleSort(int a[], int n)
{
	int cmp = 0, crt = 0;
	for (int i = 0;i < n-1;i++)
	{
		for (int j = 0;j < n - i - 1;j++)
		{
			cmp++;
			if (a[j] > a[j + 1])
			{
				crt++;
				int tmp = a[j + 1];
				a[j + 1] = a[j];
				a[j] = tmp;
			}
		}
	}
	printf("\n数据共比较%d次，交换%d次\n", cmp,crt);
}
void main()
{
	int a[100] = { 0 };
	int x = 0;
	srand(0);
	for (int i = 0;i < 100;i++) {
		x = rand() % 201 - 100;
		a[i] = x;
	}
	OutArray(a, 100);
	printf("\n\n");
	int b[100] = { 0 };
	Func(a, b, 100);
	OutArray(b, 100);
	BubbleSort(b, 100);
	int c[10000] = { 0 };
	for (int i = 0;i < 10000;i++) {
		x = rand() % 9999 + 1;
	//题目中，随机数的范围在1~9999之间，实际弄为0~9998，那么9998+1=9999
	//至于为什么加1，是为让生成的随机数余除以（200+1），能有0~200的余数，能把要求取到的最大值也取到
		c[i] = x;
	}
	DWORD btime = timeGetTime();
	BubbleSort(c, 10000);
	DWORD etime = timeGetTime();
	printf("\n处理时长：%f\n",( etime - btime )/ 1000.0);
}