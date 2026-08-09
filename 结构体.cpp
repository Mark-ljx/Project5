//结构体为用户自定义的数据类型，允许用户存储不同的数据类型
//定义和使用
//语法: struct 结构体名{结构体成员列表};
//通过结构体创建变量的三种方式：
//1.struct 结构体名 变量名
//2.struct 结构体名 变量名={成员1值，成员2值...}
//3.定义结构体时顺便创建变量
#include<iostream>
#include<string>
using namespace std;
struct student
{
	//成员列表
	string name;
	int age;
	int scores;
}s3;//方法三
	//创建具体（学生）变量
int main145()
{
	student s1 = { "张三",18,644 };//变量创建时struct 可省略
	struct student s2;
	s2.name = "李四";//通过 "." 访问结构体成员
	s2.age = 17;
	s2.scores = 655;
	s3.name = "王五";
	//.......
	cout << "姓名：" << s1.name << "年龄：" << s1.age << "分数：" << s1.scores << endl;
	cout << "姓名：" << s2.name << "年龄：" << s2.age << "分数：" << s2.scores << endl;
	system("pause");
	return 0;
}