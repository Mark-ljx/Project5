//利用指针作为函数参数，可以修改参数的值
//地址传递,可修改实参

#include<iostream>
using namespace std;
void swap7(int* p, int* p2)
{
	int temp = *p;
	*p = *p2;;
	*p2 = temp;
	cout << *p << *p2 << endl;
}
int main124()
{
	int a = 10;
	int b = 20;
	swap7(&a, &b);
	cout << a << b<<endl;
	system("pause");
	return 0;
}