
#include<iostream>
using namespace std;
int main104()
{
	int b[] = { 45,64,72,52,44 };
	int start = 0;
	int end = sizeof(b) / sizeof(b[0])-1;
	while (start < end)
	{
		int temp = b[start];
		b[start] = b[end];
		b[end] = temp;//实现元素互换
		end--;
		start++;
	}
	for (int a = 0;a < 5;a++)
	{
		cout << b[a] << endl;
	}
	system("pause");
	return 0;
}