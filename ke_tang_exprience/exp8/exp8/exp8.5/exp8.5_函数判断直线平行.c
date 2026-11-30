#include<stdio.h>
int Isparallel(float* L1, float* L2)
{
	int flag = 1;
	if (L1[0] / L1[1] != L2[0] / L2[1])
		flag = 0;
	if (L1[2] / L1[1] == L2[2] / L2[1])
		flag = 0;
	return flag;
}
void main()
{
	float L1[3] = { 0 }, L2[3] = { 0 };
	printf("请分别依次输入ax+by+c=0的参数(a,b,c):\n");
	for (int i = 0;i < 3;i++)
	{
		scanf_s("%f", &L1[i]);
	}
	for (int i = 0;i < 3;i++)
	{
		scanf_s("%f", &L2[i]);
	}
	int flag = Isparallel(L1, L2);
	if (flag == 0)
		printf("不平行");
	else
		printf("平行");
}