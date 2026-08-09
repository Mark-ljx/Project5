//利用指针访问数组中的元素
#include<iostream>
using namespace std;
int main121()
{
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int* p = arr;
	for (int a = 0;a < 10;a++)
	{
		// int* p = &arr[a];每一轮重新生成p
		cout << *p << endl;
		p++;
	}
	system("pause");
	return 0;
}