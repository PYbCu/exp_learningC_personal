#include<iostream>
using namespace std;
class CTime {
private:
	int h;
	int m;
	int s;
public:
	CTime(int H, int M,int S) {//构造函数，需要在用的时候就把参数设置进去
		h = H;
		m = M;
		s = S;
	}
	void addSecond() {//从类外给函数东西才需要加在括号里，类的成员函数可以直接用成员变量，不需要（）里传参
		s = s + 1;
		if (s == 60) {
			s = 0;
			m += 1;
			if (m == 60) {
				m = 0;
				h += 1;
				if (h == 24) {
					h = 0;
				}
			}
		}
	}	
	void show() {
		cout << h <<":" << m << ":" << s << endl;
	}
};
int main() {
	int H, M, S;
	cin >> H >> M >> S;
	CTime t(H, M, S);//CTime是类，t是对象
	t.addSecond();//对象名.成员函数名(函数从属于对象)
	t.show();//外面可以调用public函数
	return 0;
}