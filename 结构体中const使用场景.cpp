//用const防止误操作

#include<iostream>
#include<string>
using namespace std;
struct student
{
	string name;
	int age;
	int scores;
};
void pt3(const student * st)
{
	// st->age = 150;报错
	cout << "姓名：" << st->name << "年龄：" << st->age << "分数：" << st->scores << endl;
}
int main166()
{
	student s1 = { "张三",18,644};
	pt3(&s1);
	//cout << "年龄：" << s1.age << endl;
	system("pause");
	return 0;
}