#include<iostream>
#define Pi 3.14
using namespace std;
class CRectangle {
private:
	class Point {
	private:
		double x;
		double y;
	public:
		Point(double px, double py) {
			x = px;
			y = py;
			cout << "Point 构造" << endl;
		}//构造/析构函数后面的{}就是函数体，可以写正常语句
		~Point() { cout << "Point 析构" << endl; }
	};
	Point topLeft;
	double width;
	double height;
public:
	CRectangle(double px, double py, double w, double h) :topLeft(px, py), width(w), height(h) {
		cout << "CRectangle 构造" << endl;
	};
	double Square() {
		double r = (width > height ? height : width) / 2;
		return Pi * r * r;
	}
	void ShowSquare() {
		cout << "矩形最大内接圆面积:" << Square() << endl;
	}
	~CRectangle() { cout << "CRectangle 析构" << endl; }
};
int main() {
	CRectangle c1(0, 0, 1, 1), c2(0, 0, 5, 6);
	c1.ShowSquare();
	c2.ShowSquare();
}