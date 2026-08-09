
//三种情况
//const修饰指针...常量指针  const int * p 特点：指针指向可以修改，指针指向的值不可以修改
//const修饰常量...指针常量  int * const p  指针指向不可以修改，指针指向的值可以修改
//const即修饰指针，又修饰常量  const int * const p 特点：指针指向不可以修改，指针指向的值不可以修改
#include<iostream>
using namespace std;
int main120()
{
	int a = 10;
	int b = 20;
	const int* p = &a;
	int* const po = &b;
	cout << *p << endl;
	system("pause");
	return 0;
}