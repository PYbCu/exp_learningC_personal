#include<iostream>
#include<cmath>
using namespace std;
class Point {
private:
	int x;
	int y;
	int z;
public:
	void SetPoint(int a, int b, int c) {
		x = a;
		y = b;
		z = c;
	}
	void ShowPoint() {
		cout << "(" << x << "," << y << "," << z << ")" << endl;
	}
	void MovePoint(int a, int b, int c) {
		x += a;
		y += b;
		z += c;
	}
	double Distance(Point p) {
		double dx = x - p.x;
		double dy = y - p.y;
		double dz = z - p.z;
		return sqrt(dx * dx + dy * dy + dz * dz);
	}
};
int main() {
	Point p1, p2;
	p2.SetPoint(3, 4, 5);
	p1 = p2;//“=”就是成员复制
	p2.MovePoint(1, 1, 1);
	double d = p1.Distance(p2);
	cout << d << endl;
}