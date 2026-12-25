#include<stdio.h>
#include<stdlib.h>
typedef struct _Fraction
{
	int up;
	int down;
}Fraction;//注意格式！
int GCD(int a, int b){//完全不需要考虑a和b的相对大小，都能完美得出结果
	if (b == 0)//这里的b是再次作为形参b传入后的a%b
		return a;//函数调用是从传参开始重新走一遍的
	return GCD(b, a % b);
}
int LCM(int a, int b) {
	return a * (b / GCD(a, b));
}
Fraction Addition(Fraction list[],int len, Fraction result[]) {//善用GCD（最大公因数）和LCM（最小公倍数）
	int i = 0;
	result[0] = list[0];
	for (;i < len - 1;i++)
	{
		int Down = LCM(result[i].down, list[i + 1].down);
		int Up = ((Down / result[i].down) * result[i].up) + ((Down / list[i + 1].down) * list[i + 1].up);
		int g = GCD(abs(Up), Down);
		Up /= g;
		Down /= g;//先进行约分，避免Up数据过大导致溢出
		result[i + 1].up = Up;
		result[i + 1].down = Down;
	}
	return result[len - 1];
}
Fraction Multiplication(Fraction list[], int len,Fraction result[]) {
	if (len == 1) {//不是地址传入能跑得通，递归得动
		/*  而当你想在函数里面“修改”外部的变量，
			并且希望这个修改后的结果在外面（比如 main 函数里）能生效时，
			就绝对不能用值传递，必须用地址传递（指针）*/
		result[0] = list[0];
		return result[0];
	}
	Multiplication(list, len-1, result);
//注意，若写作int* len，则此处len是地址（由函数形参确定），因此如果写成*（len-1），是垃圾地址值
	int Down = (list[len - 1].down) * (result[len - 2].down);
	int Up = (list[len - 1].up) * (result[len - 2].up);
	int g = GCD(abs(Up), Down);
	Up /= g;
	Down /= g;
	result[len - 1 ].up = Up;
	result[len - 1 ].down = Down;
	return result[len - 1];
}
void main()
{
	int n = 0;
	Fraction list[10] = { 0 }, add_result[10] = { 0 }, mul_result[10] = { 0 };
	printf("你需要计算的分数个数为：");
	scanf_s("%d",&n);
	printf("请输入：");
	for (int i = 0;i < n;i++)
		scanf_s("%d/%d", &list[i].up,&list[i].down);
	Addition(list, n, add_result);
	printf("分数和为：%d/%d\n",add_result[n-1].up,add_result[n-1].down);
	Multiplication(list, n, mul_result);
	printf("分数积为：%d/%d\n", mul_result[n - 1].up, mul_result[n - 1].down);
}