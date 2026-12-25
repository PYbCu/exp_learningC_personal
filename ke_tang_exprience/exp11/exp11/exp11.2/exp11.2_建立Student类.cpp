#include<iostream>
#include<string>
using namespace std;
class Student {
private:
	string name;//C++中定义字符串用string（类类型）,C++库自备，专门用来表示字符串，头文件需要<string>
	int num;
	string sex;
	int age;
public:
	Student(string Sname, int Snum, string Ssex, int Sage) {
		name = Sname;//C++中的<string>下，定义 string s="hi"; 改内容 s="yo"; 拼接 a+b cout<<s;或cin>>s; a=b(将b的内容复制给a)
		num = Snum;
		sex = Ssex;
		age = Sage;
	}
	void show() {
		cout << name << " " << num << " " << sex << " " << age << endl;
	}
	void Is_girl() {
		if (sex == "女") {
			show();
		}
		else
			cout << "该学生为男生！";
	}
};
int main() {
	string Sname = "林小芋", Ssex = "女";
	int Snum = 26012030, Sage = 18;
	Student S(Sname, Snum, Ssex, Sage);//声明一个对象，用已经设置过的构造函数初始化变量
	S.Is_girl();//对象中的成员函数
}