#include<stdio.h>
#include<string.h>
void DeleStr(char* str1, char* str2)
{
	int i = 0, j = 0;
	while (str1[i] != '\0')
	{
		if ((str1[i] >= 'A' && str1[i] <= 'Z') || (str1[i] >= 'a' && str1[i] <= 'z'))
			//记得考虑上临界A,Z,a,z可取哦
		{
			str2[j] = str1[i];
			j++;
		}
		i++;
	}
	str2[j] = '\0';
}
void InverStr(char* str1, char* str2)
{
	int len = strlen(str1), i=0;
	for (;i < len;i++)
		str2[i] = str1[len - 1 - i];
	str2[i] = '\0';
}
int SeleStr(char* str1, char* str2)
{
	int i = 0, j = 0;
	while (str1[i] != '\0')
	{
		if (str1[i] % 2 == 0)
		{
			str2[j] = str1[i];
			j++;
		}
		i++;
	}
	str2[j] = '\0';
	return j;
	//注意脑中的理论分析：下标和个数的区别，下标加一(j++)=str2的个数
}
void main()
{
	char str0[100] = { 0 }, str1[100] = { 0 }, str2[100] = { 0 }, str3[100] = { 0 };
	printf("请输入初始字符串：");
	gets(str0);
	DeleStr(str0, str1);
	InverStr(str1, str2);
	int nlen = SeleStr(str2, str3);
	printf("最终结果字符串为：%s\n", str3);
	printf("字符串的字符个数为：%d\n",nlen);
}