#include<stdio.h>
void Sort(int* scoreary, int nLen)
{
	for (int i = 0;i < nLen - 1;i++)
	{
		for (int j = 0;j < nLen - 1 - i;j++)
		{
			if (scoreary[j + 1] > scoreary[j])
			{
				int tmp = scoreary[j + 1];
				scoreary[j + 1] = scoreary[j];
				scoreary[j] = tmp;
			}
		}
	}
}
void Statistic(int* scoreary, int nLen, int pa[])
{
	for (int i = 0;i < nLen;i++)
	{
		if (scoreary[i] <= 100 && scoreary[i] >= 85)
			pa[0]++;
		else if (scoreary[i] <= 84 && scoreary[i] >= 60)
			pa[1]++;
		else
			pa[2]++;
	}
}
void Showstring(int string[], int n)
{
	for (int i = 0;i < n;i++)
		printf("%d ", string[i]);
}
void main()
{
	int array[10] = { 100,78,56,46,99,79,53,96,77,88 };
	int pa[3] = { 0 };
	Sort(array, 10);
	Statistic(array, 10, pa);
	Showstring(array, 10);
	Showstring(pa, 3);
}