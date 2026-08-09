//将自定义的结构体放入到数组中方便维护
//语法：struct 结构体名 数组名{元素个数}={{},{},...,{}}
#include<iostream>
#include<string>
using namespace std;
struct student
{
	string name;
	int age;
	int scores;
};
int main150()
{
	student arr[3]=
	{
		{"张三",18,644},
		{"李四",17,655,},
		{"王五",19,600}
	};
	//此处可赋值
	for (int a = 0;a < 3;a++)
	{
		cout << "姓名：" << arr[a].name 
			 << "年龄：" << arr[a].age 
			 << "分数：" << arr[a].scores << endl;
	}
	system("pause");
	return 0;
}