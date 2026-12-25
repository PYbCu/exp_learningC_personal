#include<stdio.h>
#include<string.h>
typedef struct _Employee {
//如果没有typedef之后每次调用这个结构体都必须带上struct关键字
	char name[10];
	char phone[16];
	float income;
}Employee;
void Input(Employee list[], int count)
{
	for (int i = 0;i < count;i++)
	{
		printf("请输入人员姓名：");
		scanf_s("%s", list[i].name, 10);//用下标找到具体结构体，后用'.'访问
		printf("请输入该人员手机号：");
		scanf_s("%s", list[i].phone, 16);
		//16是可输入的【上限】，而不是必须装满，所以没满也没有关系，所以scanf_s输入字符串也是好用的
		printf("请输入该人员工资：");
		scanf_s("%f", &list[i].income);
	}
}
void Sort(Employee list[], int count)
{
	for (int i = 0;i < count - 1;i++)
	{
		for (int j = 0;j < count - 1 - i;j++)
		{
			if (list[j + 1].income > list[j].income)
			{
				Employee tmp = list[j];
				list[j] = list[j + 1];
				list[j + 1] = tmp;
			}
		}
	}
}
void Output(Employee list[], int count)
{
	for (int i = 0;i < count;i++)
		printf("%s %s %.2f\n", list[i].name, list[i].phone, list[i].income);
}
void Seek(Employee list[], int count)
{
	int Is;
	char research_name[10];
	do
	{
		printf("请输入需要查找的人员姓名：");
		scanf_s("%s",research_name,10);
		int i = 0;
		for (i = 0;i < count;i++)
		{
			if (strcmp(research_name, list[i].name)==0)//字符数组函数——比对
				printf("%s %s %f\n", list[i].name, list[i].phone, list[i].income);
		}
		if (i = count)
			printf("查无此人\n");
		printf("是否还要继续查找？\n是：1；否：0\n");
		scanf_s("%d", &Is);
		while (getchar() != '\n');
//用于清空缓存区（用getchar吃掉其他输入；遇到\n便会吃掉回车后再结束循环）
		/*
1. 判断 getchar() != '\n' 是否成立。
2. 如果成立（读到的不是回车），就执行循环体。
3. 这里的循环体是 ;（空的），意思是“什么都不做”。
4. 执行完空语句后，再次回到 while 判断条件，继续 getchar() 读下一个字符。
5. 直到读到 \n，条件不成立，循环彻底结束。
		*/
	} while (Is == 1);//do-while语句，好用，你值得拥有~
}
void main()
{
	Employee list[10];
	int count = 0;
	printf("请输入目前科室人员数量（至多10人）：");
	scanf_s("%d", &count);
	Input(list, count);
	Sort(list, count);
	Output(list, count);
	Seek(list, count);
}