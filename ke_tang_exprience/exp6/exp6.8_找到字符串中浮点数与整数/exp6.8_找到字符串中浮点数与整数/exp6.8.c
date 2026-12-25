#include<stdio.h>
#include<string.h>
char FindFloat(char str[], char res[]) {
	int len = strlen(str);
	for (int i = 0;i < len;i++)
	{
		int k;
		if (str[i] >= '0' && str[i] <= '9')
		{
			int start = i;
			int Is_float = 0;
			int j;

			for (j = i;j < len;j++)
			{
				if (str[j] < '0' || str[j]>'9')
					break;
			}
			if (j + 1 < len && str[j] == '.' &&
				str[j + 1] >= '0' && str[j + 1] <= '9')
			{
				Is_float = 1;
				for (j = j + 1;j < len;j++)
				{
					if (str[j] < '0' || str[j]>'9')
						break;
				}
			}
			if (Is_float == 1)
			{
				if (k > 0)//如果不是第一个弄出来的浮点数，就在它前面加上符号“，”
					res[k++] = ',';
				for (int m = start;m < i;m++)
					res[k++] = str[m];
			}
			i = j ;
		//跳过已经用过的数字片段，执行完后，str[j]指向空格，而i会因为i++自增一遍，故str[i]指向下一个数
		}
		res[k] = '\0';
	}
}
FindInt(char str[], char res[]) {
	int i = 0;
	int k = 0;

	while (str[i] != '\0')
	{

		if (str[i] >= '0' && str[i] <= '9')
		{
			int Is_int = 1;
			int start = i;
			i++;

			while (str[i] >= '0' && str[i] <= '9')
				i++;

			if (str[i] == '.' &&
				str[i + 1] >= '0' && str[i + 1] <= '9')
			{
				Is_int = 0;
				i++;
				while (str[i] >= '0' && str[i] <= '9')
					i++;//这里是while循环，注意对变量循环变化的控制
			}
			if (Is_int == 1)
			{
				if (k > 0)
					res[k++] = ',';
				for (int m = start;m < i;m++)
					res[k++] = str[m];
			}
		}
		else
			i++;
	}
	res[k] = '\0';
}
void main()
{
	char str1[] = "N10 12.6 23.41 17.89 255 0 255";
	char float1[100] = { '0' };
	char int1[100] = { '0' };
	char result[200] = { '0' };

	FindFloat(str1, float1);
	FindInt(str1, int1);

	strcpy(result, float1);
	strcpy(result, " ");
	strcpy(result, int1);

	printf("找出并合并的结果为：%s\n", result);
}