//通过指针访问结构体成员
//利用操作符 ->可通过结构体指针访问结构体属性
#include<iostream>
#include<string>
using namespace std;
struct student
{
	string name;
	int age;
	int scores;
};
int main151()
{
	student arr[3] =
	{
		{"张三",18,644},
		{"李四",17,655,},
		{"王五",19,600}
	};
	student* p = &arr[0];//通过指针访问结构体成员
	cout << p->age << endl;//利用操作符 ->可通过结构体指针访问结构体属性
	system("pause");
	return 0;
}