#include<stdio.h>
void main()
{
	int num;
	int sign = 0;
	int a[6] = { 100,50,10,5,2,1 };
	scanf_s("%d", &num);
	printf("%d=",num);
	for (int i = 0;num > 0; num %= a[i], i++)
	{
		int n = num / a[i];
		if (n > 0)
		{
			if (sign == 1)
				printf("+");
			printf("%d*%d", a[i], n);
			sign = 1;
		}//不要再将sign改为0
	}
}