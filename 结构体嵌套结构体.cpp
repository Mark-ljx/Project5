//结构体中的成员可以是另一个结构体

#include<iostream>
using namespace std;
#include<string>
struct student
{
	string name;
	int age;
	int scores;
};
struct teacher
{

	string name = "张三";
	int age = 13;
	struct student tim;
};
int main160()
{
	teacher t;
	t.age = 38;
	t.tim.name = "";
	system("pause");
	return 0;
}