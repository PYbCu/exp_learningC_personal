#include<iostream>
#define Pi 3.14
using namespace std;

class CCircle;
void ShowSquare(CCircle* c);

class CCircle {
private:
	double _r;
public:
	CCircle(double r) {
		_r = r;
	}
	double getR() {
		return _r;
	}
	void Show() {
		ShowSquare(this);
	}
};
void ShowSquare(CCircle* c) {
	double r = c->getR();
	double s = Pi * r * r;
	cout << "Ãæ»ýÎª£º" << s << endl;
}
int main() {
	CCircle c(2);
	c.Show();
}