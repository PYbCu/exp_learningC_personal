#include<stdio.h>
#define N 7
void main()
{
	int length[7] = { 0 };
	int current = length[0], res = 0, found = 0;
//	int count = 0;
	int n = 0;
	printf("Input:");
	for (int i = 0;i < N;i++)
		scanf_s("%d", &length[i]);
	for (int i = 0;i < N - 1;i++)
	{
		for (int j = 0;j < N - 1 - i;j++)
		{
			if (length[j] > length[j + 1])
			{
				int tmp = length[j];
				length[j] = length[j + 1];
				length[j + 1] = tmp;
			}
		}
	}
	for (int i = 0;i < N;i++)
	{
		if (length[i] == current)
		//	count++;
			n++;
		else
		{
		//	if (count % 2 == 1)
			if (n % 2 == 1)
			{
				res = current;
				found = 1;
				break;
			}
			current = length[i];
		//	count++;
			n = 1;
			//代码逻辑：顾前不顾后，每次遇到新数字时，只检查前一个数字是否落单
			// 故而，若最长的落单，那么此时count==6，为偶数，并触发了break，出去了
			// 这时，如果直接进行判断，是否为奇数，那么因为count还没及时更新，逃脱了找不到
			//（count++放在程序后的局限性）
		}
	}
	//	if (count % 2 == 1 && res == 0)
	if (n % 2 == 1 && res == 0)
	{
		res = length[N - 1];
		found = 1;
	}
	if (found == 1)
		printf("漏掉的筷子长度为：%d", res);
}