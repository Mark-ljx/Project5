//作用：将结构体作为参数像函数中传递
//传递方式：
//值传递
//地址传递
#include<iostream>
#include<string>
using namespace std;

struct student
{
	string name;
	int age;
	int scores;
};
void pt(student st)
{
	st.age = 100;
	cout << "姓名：" << st.name << "年龄：" << st.age << "分数：" << st.scores << endl;
}
void pt2(student* st)
{
	cout << "姓名：" << st->name << "年龄：" << st->age << "分数：" << st->scores << endl;
}
int main161()
{
	student s1 = { "张三",18,644 };
	pt(s1);
	student* p = &s1;
	pt2(p);
	cout << "姓名：" << s1.name << "年龄：" << s1.age << "分数：" << s1.scores << endl;
	system("pause");
	return 0;
}