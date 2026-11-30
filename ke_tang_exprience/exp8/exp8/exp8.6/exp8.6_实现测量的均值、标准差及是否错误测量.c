#include<stdio.h>
#include<math.h>
float ave(float arr[], int nlen)
{
	float sum = 0;
	for (int i = 0;i < nlen;i++)
		sum+=(arr[i]);
	return sum / nlen;
}
float stdde(float arr[], int nlen, float ave)
{
	float sum = 0;
	for (int i = 0;i < nlen;i++)
		sum += (arr[i] - ave) * (arr[i] - ave);
	float result = sqrt(sum / (nlen - 1));
	return result;
}
void Iserror(float arr[], int nlen, float ave, float stdde)
{
	for (int i = 0;i < nlen;i++)
	{
		if ((arr[i] - ave) < -3 * stdde || (arr[i] - ave) > 3)
			printf("该值为%.2f,是第%d位数\n", arr[i], i + 1);
	}
}
void main()
{
	float arr[15] = { 20.42, 20.43, 20.40, 20.43, 20.42, 20.43, 20.39,20.30, 20.40, 20.43, 20.42, 20.41, 20.39, 20.39, 20.40 };
	float average, stddeviation;
	average = ave(arr, 15);
	stddeviation = stdde(arr, 15, average);
	printf("均值为：%.2f\n",average);
	printf("标准差为：%.2f\n", stddeviation);
	Iserror(arr, 15, average, stddeviation);
}