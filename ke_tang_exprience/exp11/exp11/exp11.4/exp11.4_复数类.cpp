#include<iostream>
using namespace std;
class Complex {
private:
	double _real;
	double _imag;
public:
	void SetComplex(double real,double imga) {
		_real = real;
		_imag = imga;
	}
	void Add(int a) {
		_real += a;
	}
	void Add(Complex x) {
		_real += x._real;
		_imag += x._imag;
	}
};